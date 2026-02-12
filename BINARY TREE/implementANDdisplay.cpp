//implementation of the binary tree manually 
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//implementation of the b tree
class node{
    public:
    int data;
    node* left;
    node* right;
    //constructor 
    node(int data){
        this->data=data;
        left=NULL;
        right=NULL;
    }
};
//fcn for printing the ele of the tree in preorder traversal
void display(node* root){//take the root node and using the recursion it display the tree
    //base case for the recursive fcn for stping
    if(root==NULL){
        return;
    }
    cout<<root->data<<"->";
    if(root->left!=NULL){
        cout<<root->left->data<<" ";
    }   
    else{
        cout<<"NULL"<<" ";
    }
    if(root->right!=NULL){
        cout<<root->right->data<<" ";
    }
    else{
        cout<<"NULL"<<" ";
    }
    cout<<endl;
    //now for one node we display its root data left child data right child data now we have to move to the next bro
    //bro we have recursion just pass theleft and right nodes as now the root ..jai ho
    display(root->left);
    display(root->right);
    //*******remember that it is a preorder traversal printing acc to euler's tree recursion follow */

    }

int main(){
    node* root=new node(10);//dynamic allocation is good bro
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

    //now the manually the b tree is ready
    // cout<<f->left;
    // cout<<endl;
    // cout<<f->data;
    // cout<<endl;cout<<b->data<<" "<<b->left->data;

    //display the complete tree 
    display(root);


}