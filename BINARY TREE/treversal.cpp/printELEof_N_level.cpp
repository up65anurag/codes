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
void nth_level(node* root,int n){//n represent the level
    if(root==NULL){
        return;
    }
    if(n==1){
        cout<<root->data<<" ";
        return;
    }
    //for remaining pass the recursive call with minus one level each time
    nth_level(root->left,n-1);
    nth_level(root->right,n-1);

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
    cout<<"ele of the nth level is as  :: ";
    nth_level(root,4);
}