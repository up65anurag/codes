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
//fcn for the making ele in the list front

       void push_front(int val){
        // creating an instance of node
        node* newnode=new node(val);//dynamic creation due to the pointer
        if(head==NULL){
            head=tail=newnode;
            return;
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }
// making the fcn for the find either the linkedlist is palindrome or not
 void palindrome(){
    //first find the middle
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    //reversing the linkedlist from the secend half from middle
    node* prev=NULL;
    node* curr=slow;
    node* next=NULL;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    //now the prev is the head of the reversed linkedlist
    node* first=head;//original linkedlist
    node* sec=prev;//sec linkedlist which start the address of the reversed secend half

    //now compare
    while(sec!=NULL){
        if(first->data!=sec->data){
            cout<<"NOT A PALINDROME LINKEDLIST : ";
            return;
        }
       first=first->next;
       sec=sec->next;
    }
    cout<<"the palindrome it is: ";
 }

};

int main(){
    linkedlist ll;
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(10);

    ll.palindrome();

}