#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;//pointer of each node to show the next connection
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

    
// making a fcn for pushing the ele in the linked list
void push_front(int val){
    node* newnode=new node(val);
    if(head==NULL){
        head=tail=newnode;
    }
    else{
        newnode->next=head;
        head=newnode;
    }
}


//making a fcn for printing the result of the linked list
void print(){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"  ";
        temp=temp->next;
    }
}

//now our target to make a method for reversing the liked list
void reverse(){
    
    //making three pointer
    node* prev=NULL;
    node* curr=head;
    node* next=NULL;
    while(curr!=NULL){
        next=curr->next;
        //linking the nodes to their previous node
        curr->next=prev;
        //now moving the next nodes
        prev=curr;
        curr=next;
    }
head=prev;
}
};

int main(){
    //create a instance for the linkedlist
    linkedlist ll;
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    ll.push_front(40);
    ll.push_front(50);
    //printing the result of the linkedlist
    ll.print();
    cout<<endl<<endl;
    ll.reverse();
    ll.print();
}
