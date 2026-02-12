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
//fcn for the pushfront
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
//fcn for printing the result of linkedlist
void print(){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
//fcn for returning the middle node of the linkedlist
void middle(){
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
  cout<<"the miidle node is : "<<slow->data;
}


};

int main(){
    linkedlist ll;
    ll.push_front(20);
    ll.push_front(30);
    ll.push_front(40);
    ll.push_front(50);

    ll.print();
    cout<<endl<<endl;
    ll.middle();

}