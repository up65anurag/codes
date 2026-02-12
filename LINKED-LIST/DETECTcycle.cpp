#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int data){
        this->data=data;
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

    //fcn for the printing the ele
    void print(){
        if(head==NULL){
            return;//empty so what we print bro 
        }
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
//fcn for the push_front
void push_front(int val){
    node* newnode=new node(val);
    if(head==NULL){
        head=tail=newnode;
        return;
    }
    else{
        newnode->next=head;
        head=newnode;
    }
}
//fcn for detecting the cycle in the linkedlist or not
//if there is an cycle then the slow and fast pointer are equal at apoint
void detect(){
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        
        slow=slow->next;
        fast=fast->next->next;
        if(slow=fast){
            cout<<"yesss cycle is present: ";
            return;
        }
    }
    cout<<"no cycle detect in the linkedlist: ";
}

};
int main(){
    linkedlist ll;
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(10);
    ll.push_front(20);
    ll.print();
    cout<<endl<<endl;
    ll.detect();
}
