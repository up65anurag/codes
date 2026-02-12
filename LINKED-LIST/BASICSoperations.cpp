#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{

    public:
    int data;
    node* next;
    // constructor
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



//making a fcn for the printing the ele of the liked list
void print(){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"  ";
        temp=temp->next;
    }
    cout<<endl;
}



//fcn for the push_back an node
void push_back(int val)
{
    node* newnode=new node(val);
    if(head==NULL)
    {//empty list
        head=tail=newnode;
    }
    else{
    tail->next=newnode;
    tail=newnode;
    }  
}


//fcn for the deleting the first ele of the linked list
void pop_front(){
    if(head==NULL){
        return;
    }
    node* temp=head;
    head=head->next;
    temp->next=NULL;
    //now the temp connection is break so just delete the node
    delete temp;//deleting the instance of the node name as temp
}

//making a fcn for the deletion of the node from the back 
void pop_back(){
    if(head==NULL)
    {
        return;//empty so do not need to delete something
    }
    node*tem=head;
    while(tem->next!=tail){
    tem=tem->next;
        }
        //now the secend last node is temp
        delete tail;
        tail=tem;
        tail->next=NULL;
}

//making a fcn for the inseting an element in the middle of the linked ist

void insert_middle(int val,int pos){
    if(pos<0){
       cout<<"invalid postion";
    }
    if(pos==0){//single linked_list so just push_front opr

        push_front(val);
    }
    //now when a valid postion we have 
    node* temp=head;
    for(int i=0;i<pos-1;i++){
        if(temp==NULL){
            cout<<"invalid postion";
        }
        temp=temp->next;//for the purpose to make the temp as the pos-1 index

    }
    node* newnode=new node(val);
    newnode->next=temp->next;
    temp->next=newnode;
}

// search in a linkedlist to finding an ele in the linked list
// so searching iterative code

bool search(int ele){
    node* temp=head;
    while(temp!=NULL){
        if(temp->data==ele){
            return true;
        }
        temp=temp->next;
    }
   return false;
}
//to reach any popint in the node let we have t rech the nth node
    // node* temp=head;
    // for(int i=0;i<n;i++){//<=n for the n+1^th node 
    //     //<n-1 for the n-1 th node
    //     temp=temp->next;
    // }


  // note 1// to delte any nth node reach the n-1 th node 
    // node* temp=head;
    // using loops take it ont he n-1 the postion and then 
    // node* del=n-1->next;
    // n-1->next=n-1->next->next;
    // delete del;
};


int main(){
linkedlist  ll;
ll.push_front(2*2);
ll.push_front(3);
ll.push_front(4);
//now trying to print the linked list
// calling thr fcn print 
ll.print();
cout<<endl;
ll.push_back(45);
ll.push_back(41);
ll.print();
cout<<endl;
ll.pop_front();
ll.print();
cout<<endl<<endl;
ll.pop_back();
ll.print();
cout<<endl<<endl;
ll.insert_middle(600,1);
ll.print();
cout<<endl<<endl;

cout<<endl<<endl;
int result=ll.search(500);//return the bool is always either the 0 or 1
if(result==1){
    cout<<"the ele is present: ";
}
else{
    cout<<"not present:";
}
}