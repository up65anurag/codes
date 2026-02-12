#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int val){
        data=val;
        next=NULL;
    }
};
class linkedlist{
    node* head;
    node* tail;
    public:
    linkedlist(){
        head=tail=NULL;
    }

    //push
    void push(int val){
        node* newnode=new node(val);
        if(head==NULL){
            head=tail=newnode;
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }

    //print
    void print(){
        if(head==NULL){
            return;
        }
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<",";
            temp=temp->next;
        }
    }

    //copy of linkedlist
    //deep copy of the linkedlist
    node* deep_copy(){
        node* newhead=new node(head->data);
        node* old_temp=head->next;
        node* new_temp=newhead;
        while(old_temp!=NULL){
            node* nya=new node(old_temp->data);
            new_temp->next=nya;
            old_temp=old_temp->next;
            new_temp=new_temp->next;
        }
        return newhead;
    }

};
int main(){
    linkedlist ll;
    ll.push(10);
    ll.push(20);
    ll.push(30);
    ll.push(300);
    ll.print();
    cout<<endl<<endl;
    ll.deep_copy();
    ll.print();

}



/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head==NULL){
            return NULL;
        }
        node* newhead=new node(head->val);
         //taking an unorderd map
         unordered_map<node*, node*> m;

        node* oldtemp=head->next;
        node* newtemp=newhead;
        while(oldtemp!=NULL){
            node* naya=new node(oldtemp->val);
            //map create
            m[oldtemp]=naya;
            newhead->next=naya;
            oldtemp=oldtemp->next;
            newtemp=newtemp->next;
        }

        //making the random pointer
        oldtemp=head;
        newtemp=newhead;
        while(oldtemp!=NULL){
            newtemp->random=m[oldtemp->random];
            newtemp=newtemp->next;
            oldtemp=oldtemp->next;
        }
     return newhead;
    }
};