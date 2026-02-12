//diameter of tree means the left most node to right most node to total nodes occurs
// 👉 Diameter of a binary tree does NOT always pass through the root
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
        left=NULL;
        right=NULL;
    }
};
int height(node* root,int &dia){
    if(root==NULL){
        return 0;
    }
    int lft=height(root->left,dia);
    int rht=height(root->right,dia);
    dia=max(dia, lft+rht);//dia update at ech note bro
    return max(lft,rht)+1;
}

int main(){
    node* root=new node(1);
    node* a=new node(2);
    root->left=a;
    node* b=new node(2);
    root->right=b;
    node* c=new node(2);
    a->left=c;
    node* d=new node(2);
    a->right=d;
    node* e=new node(2);
    b->left=e;
    node* f=new node(2);
    b->right=f;
    node* g=new node(2);
    c->left=g;
    node* h=new node(2);
    c->right=h;

    //
    int dia=0;
    height(root,dia);
    cout<<"diameter of the tree is as :: "<<dia;
}