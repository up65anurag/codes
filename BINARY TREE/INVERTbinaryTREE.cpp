//most asked one question 
//for a given tree the mirror image of the tree is inverted binary tree.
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
//we make a fcn who just invert the data no return type ok
void fcn(node* root){//it just change the tree inverted \
    //base case when you came at leaf so next is null
    if(root==NULL){
        return;//just return from there thats part is completed
    }
    node* temp=root->left;
    root->left=root->right;
    root->right=temp;//swap of two variables using 3 bro
    //same for further 
    fcn(root->left);
    fcn(root->right);
}
int main(){
    node* root=new node(1);
    node* a=new node(2);
    node* b=new node(3);
    node* c=new node(4);
    node* d=new node(5);
    //implementation
    root->left=a;
    root->right=b;
    a->left=c;
    a->right=d;
    cout<<"root->left->data::"<<root->left->data;//2
    //calling the fcn and invert the tree
    fcn(root);
    //check as print the any node left data before anf after conversion
    cout<<endl<<endl;
    cout<<"root->left->data:: after conversion is:: "<<root->left->data;//3

}