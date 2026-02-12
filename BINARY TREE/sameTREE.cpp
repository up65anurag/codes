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
bool fcn(node* root_a,node* root_b){
    if(root_a==NULL && root_b==NULL){//when both null then runs this line
        return true;
    }
    if(root_a==NULL || root_b==NULL){//when any one null then runs this line bro 
        return false;
    }
    if(root_a->data!=root_b->data){
        return false;
    }
    //further check for next sub trees
    return fcn(root_a->left,root_b->left) && fcn(root_a->right,root_b->right);
}
int main(){
    node* a=new node(10);
    node* b=new node(20);
    a->left=b;
    node* c=new node(30);
    a->right=c;

    node* x=new node(10);
    node* y=new node(20);
    x->right=y;
    node* z=new node(30);
    x->left=z;
//bool give 0 and 1
int ans= fcn(a,x);
if(ans==0){
    cout<<"not the same tree ";
}
else{
    cout<<"same tree bro:: ";
}
}