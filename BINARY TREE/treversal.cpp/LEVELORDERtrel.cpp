#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data){
        this->data=data;
    }
};

void level_odr_trev(node* root,int n){//N represent the total level in the tree 
    if(root==NULL){
        return;
    }
    if(n==1){
        cout<<root->data<<" ";
        return;
    }
    level_odr_trev(root->left,n-1);
    level_odr_trev(root->right,n-1);
}

int main(){
    //level order traversal means printing the ele acc to the levels (BREATH FIRST SEARCH)
    node* root=new node(10);
    node* a=new node(20);
    root->left=a;
    node* b=new node(30);
    root->right=b;
    node* c=new node(40);
    a->left=c;
    node* d=new node(50);
    a->right=d;
    node* e=new node(60);
    b->left=e;
    node* f=new node(70);
    b->right=f;
    cout<<"level order traversal is as :: ";
    //here we have to make a loop brother simple
    //n is the total number of level which is given
    int n=3;//levels
    int i=1; 
    while(i<=n){
    level_odr_trev(root,i);
    cout<<endl;
    i++;
    }
}