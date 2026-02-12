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
int maxi(node* root){
    if(root==NULL){
        return 0;//NEGATIVE DATA ho so insted of 0 return the INT_MIN .bro
    }
    int x=root->data;
    int y=maxi(root->left);
    int z=maxi(root->right);
    return max(x,max(y,z));

}
int main(){
    node* root= new node(10);
    node* a=new node(20);
    root->left=a;
    node* b=new node(30);
    root->right=b;
    node* c=new node(40);
    a->left=c;
    node* d=new node(50);
    a->right=d;
    cout<<"the maxi value among the tree is as :: "<<maxi(root);
}