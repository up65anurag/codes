#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node* next;//doubly have two pointers one is next and other is prev
    node* prev;//it point to the prev node 
    node(int data){
        this->data=data;
        next=NULL;
        prev=NULL;
    }
};5

class doublylist{
    node* head;
    node* tail;
    public:
    //constructor
    doublylist(){
        head=tail=NULL;
    }
    //methods 
    //1) push front 
    void push_front(int val){
        node* newnode=new node(val);
        if(head==NULL){
            head=tail=newnode;
        }
        else{
            newnode->next=head;//newnode ka next head 
            head->prev=newnode;//head ka prev newnode h
            head=newnode;//now an newnode our will bw the head;
            //hamne newnode ke prev ki bat nah ki because newnode ka prev null 
            //ko hi point karega because wog first node h uska koi prev nahi h
            //hamne jab node banya tabhi har node ka prev jo h null
            //ko point kar hi rahega
        }
    }
    //2) fcn for print the result
    void print(){
        if(head==NULL){
            return;//empty list
        }
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<",";
            temp=temp->next;
        }
    }
    //3)print reverse order
    void re_print(){
        if(head==NULL){
            return;
        }
        node* temp=tail;
        while(temp!=NULL){
            cout<<temp->data<<",";
            temp=temp->prev;
        }
    }
    //4) push back
    void push_back(int val){
        node* newnode=new node(val);
        if(head==NULL){
            head=tail=newnode;
        }
        else{

            tail->next=newnode;
            newnode->prev=tail;
            tail=newnode;
        }
    }
    //5)pop front;
    void pop_front(){
        if(head==NULL){
            return;
        }
        else{
            node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
            // head->prev=NULL;
        }
    }
    //6)pop back
    void pop_back(){
        if(head==NULL){
            return;
        }
        else{
            node* temp=tail;
            tail=tail->prev;
            temp->prev=NULL;
            delete temp;
            tail->next=NULL;
        }
    }
    
};

int main(){
    doublylist dll;
    dll.push_front(10);
    dll.push_front(20);
    dll.push_front(30);
    dll.push_front(40);
    dll.print();
    cout<<endl<<endl;
    dll.push_front(500);
    dll.print();

    cout<<endl;
    cout<<endl;
    dll.re_print();
    cout<<endl<<endl;

    dll.push_back(1000);
    dll.print();
    cout<<endl<<endl;
    dll.pop_front();
    dll.print();
cout<<endl<<endl;
dll.pop_back();
dll.print();

}