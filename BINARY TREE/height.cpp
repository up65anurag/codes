//height is max of left sub tre and right + the height of root node that is 1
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
int fcn(node* root){
    //height
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){//for edge wise height this is act if not take then node wise work the height
        return 0;
    }
    int lft_height=fcn(root->left);
    int rht_height=fcn(root->right);
    return max(lft_height,rht_height)+1;
}
int main(){
    node* root=new node(10);
    node* a=new node(20);
    root->left=a;
    node* b=new node(30);
    root->right=b;
    node* c=new node(40);
    a->left=c;
    node* d=new node(50);
    a->right=d;
    cout<<"the height of the tree is as :: "<<fcn(root);


}