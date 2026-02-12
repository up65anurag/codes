//we have to describe the number of nodes there is size of the binary tree;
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
int size(node* root){
    if(root==NULL){
        return 0;
    }
    int count=0;
    count++;
    count+=size(root->left);
    count+=size(root->right);
    return count;
}
int main(){
    node* root=new node(10);
    node* a=new node(20);
    root->left=a;
    node* b=new node(30);
    root->right=b;
    node* c=new node(40);
    a->left=c;
    // cout<<"size of the tree is as :: "<<size(root);
    cout<<"the number of nodes in the tree is as :: "<<size(root);
}
