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
    void push_front(int val){
        node* newnode=new node(val);
        if(head==NULL){
            head=tail=newnode;
        }
        newnode->next=head;
        head=newnode;
    }

    //detect and return the stt of cycle
    void detect(){
        node* slow=head;
        node* fast=head;
        bool is_cycle=false;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                is_cycle=true;
                break;
            }
        }

        if(!is_cycle){
            cout<<"cycle is not present in the linkedlist: ";
        }
        else{
            //to detect the start pointer of the linkedlist
            slow=head;
            while(slow!=fast){
                slow=slow->next;
                fast=fast->next;
            }
            cout<<"the start of the cycle is "<<slow->data;
        }
    }
};
int main(){
    linkedlist ll;
    ll.push_front(10);
    ll.push_front(20);
    ll.detect();
    //problem yeh h ki ham cyclic input of linkedlist nahi le paa rshe h bro
    //baki logic correct h
    
}
