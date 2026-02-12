//LCA->lowest common ancestor is the most asked interview problem remember that
//woh sabse pahla ancestor jo dono me ho that is lcs bro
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

 //fcn for cheking the node is present or not 
 bool fcn(node* root,node* x){
    if(root==NULL){
        return false;
    }
    if(root==x){
        return true;
    }
    //rercusive call
    return fcn(root->left,x) || fcn(root->right,x);

 }
 //fcn for lcs 
 int lca(node* root,node* a,node* b){//return the data of the node lca
    if(a==root || b==root){
        return root->data;
    }
    if(a==b){
        return a->data;// or b any you can peak
    }
    //let asuume that a is in left anf b is in right and from here give the lca
    int left_a=fcn(root->left,a);//check that p is o left side 0 no 1 yess fcn is bool type 
    int right_b=fcn(root->right,b);
    if(left_a==1 && right_b==1 ){
        return root->data;
    }
    if(left_a!=1 && right_b!=1){
        return root->data;
    }
    //recusive case jab dono ek side honge toh hame us side me recusron karna hoga 
    if(left_a==1 && right_b!=1){
      return lca(root->left,a,b);
    }
    if(left_a!=1 && right_b==1){
        return lca(root->right,a,b);
    }
    //by defualt ans is root
    return root->data;
 }

 int main(){
    node* root=new node(10);
    node* a=new node(20);
    node* b=new node(30);
    node* c=new node(40);
    node* d=new node(50);
    node* e=new node(60);
    node* f=new node(70);
    node* g=new node(80);
    //implementation now 
    root->left=a;
    root->right=b;
    a->left=c;
    a->right=d;
    b->left=e;
    b->right=f;
    c->left=g;
    //calling the fcn which the lowest common ancestor of them
    cout<<"the lowest common ancestor of them is :: "<<endl;
    cout<<lca(root,a,g)<<endl;
    cout<<lca(b,e,f)<<endl;
    cout<<lca(root,a,f)<<endl;
    cout<<lca(g,b,a)<<endl;
 }