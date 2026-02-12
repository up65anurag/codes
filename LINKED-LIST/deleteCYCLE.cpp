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
    node*tail;
    public:
    linkedlist(){
        head=tail=NULL;
    }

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

    void print(){
        node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"  ";
            temp=temp->next;
        }
    }
    //fcn for finding the cycle or not and then deleting it 
    void delete_(){
        //first find the the node whrwew they eall 
        //becouse the node there thy ealll is the node whwrew the loop 
        node* slow=head;
        node* fast=head;
        node* ans;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                ans=slow;
            }
        }//means that the slow and fast both pointer poiunting towards the loop node
        
        //now we have to delete the that node slow
        //we have to delete the cycle
          
    }

};