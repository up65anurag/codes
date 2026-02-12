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
        left=nullptr;
        right=nullptr;
    }
};

void pre(node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<",";
    pre(root->left);
    pre(root->right);
}

int main(){
    node* root=new node(1);
    node* a=new node(2);
    root->left=a;
    node* b=new node(3);
    root->right=b;
    node* c=new node(4);
    a->left=c;
    node* d=new node(5);
    a->right=d;
    node* e=new node(6);
    b->left=e;
    node* f=new node(7);
    b->right=f;
    node* g=new node(8);
    c->left=g;
    cout<<"the preorder traversal is as ::  ";
    pre(root);
}