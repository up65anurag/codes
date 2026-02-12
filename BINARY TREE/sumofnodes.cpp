//sum fo the b tree ele 
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data=0;//by default 0 
    node* left;
    node* right;
    //constructor
    node(int data){
        this->data=data;
        left=NULL;
        right=NULL;
    }

};

//fcn for calculating the product of the tree
int pro_(node* root){
    if(root==NULL){
        return 1;
    }
    int pro=1;
    pro*=root->data;
    //recursive call for further nodes
    pro*=pro_(root->left);
    pro*=pro_(root->right);
    return pro;
}





//fcn for calculate sum
int sum_(node* root){
    if(root==NULL){
        return 0;
    }
    int sum=root->data;
    //recursive call for further nodes
    sum+=sum_(root->left);//because it return the sum of next so we have to store it bro dont forget bro
    sum+=sum_(root->right);
    return sum;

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

    // cout<<"sum of the ele of the binary tree is as :: "<<sum_(root);
    cout<<"product of the nodes is as :: "<<pro_(root);

}
