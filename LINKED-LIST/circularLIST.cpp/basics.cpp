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

class circular{
    node* head;
    node* tail;
    public:
    //constructor
    circular(){
        head=tail=NULL;
    }
    //push_front
    //1
    //in circular linkedlist we can implement the [head=tail->next]
    void push_front(int val){
        node* newnode=new node(val);
        if(head==NULL){//we can use tail insted of logics of head
            head=tail=newnode;
            //give property circular ll
            tail->next=head;
        }
        else{
            newnode->next=head;
            head=newnode;
            tail->next=head;
        }
    }
    //print the ele
    void print(){
        if(head==NULL){
            return;
        }
        cout<<head->data<<" ";//print uniquely the data of the circular head 
            node* temp=head->next;
            while(temp!=head){
                cout<<temp->data<<" ";
                temp=temp->next;
            }
    }

    //push_back
    void push_back(int val){
        node* newnode=new node(val);
        if(head==NULL){
            head=tail=newnode;
            tail->next=head;
        }
        tail->next=newnode;
        tail=newnode;
        //giving the cdn for the circular
        tail->next=head;
    }

    // pop_front
    void pop_front(){
        if(head==NULL){
            return;
        }
        node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
        tail->next=head;
    }
    //pop back
    void pop_back(){
        if(head==NULL){
            return;
        }
        node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        //yaha hamara temp tail se licle wale node par hoga
        delete tail;
        tail=temp;
        tail->next=head;
    }
    //search in the circular linkedlist
    bool search(int ele){
        //we have to just with the each linkedlist node
        if(head==NULL){
            return false;
        }//as we know that we have to trvarse uniqly on  the head of circular 

        if(head->data==ele){
            return true;
        }
        node* temp=head->next;
        while(temp!=head){
            if(temp->data==ele){
                return true;
            }
            temp=temp->next;
        }
        return false;
    }

    
};
int main(){
    circular ll;
    ll.push_back(50000);
    ll.push_front(20);
    ll.push_front(30);
    ll.push_front(40);
    ll.push_front(50);
    ll.print();
    cout<<endl<<endl;
    ll.push_back(1000);
    ll.push_back(2000);
    ll.print();
    cout<<endl<<endl;
    ll.pop_front();
    ll.pop_front();
    ll.print();
    cout<<endl<<endl;
    ll.pop_back();
    ll.pop_back();
    ll.print();
    cout<<endl<<endl;
    int ans=ll.search(20);
    if(ans==1){
        cout<<"ele is present in the linkedlist: ";
    }
    else{
        cout<<"ele not present in the linkedlist: ";
    }


}