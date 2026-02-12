//a tree which left sub tree is mirror image of right sub tree
//so just like same tree concept make a fcn pass left sub tree and right sub tree and compare that 
//1 the root must be same then one root->left==sec root->right thats the concept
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

//fcn for check
bool fcn(node* a,node* b){//a and b are root nodes of two trees
    if(a==NULL && b==NULL){
        return true;
    }
    if(a==NULL || b==NULL){
        return false;
    }
    if(a->data!=b->data){
        return false;
    }
    //now we have to check for left and right so recursive call
    return fcn(a->left,b->right) && fcn(a->right,b->left);//because we assume that right sub tree is mirror img of left sub tree bro

}
int main(){
    node* root=new node(1);
    node* a=new node(10);
    node* b=new node(10);
    node* c=new node(30);
    node* d=new node(40);
    node* e=new node(60);
    node* f=new node(30);
    //implementation 
    root->left=a;
    root->right=b;
    a->left=c;
    a->right=d;
    b->left=e;
    b->right=f;
//we know the c++c stl bool return 0 \1 so int
int ans=fcn(root->left,root->right);
if(ans==1){
    cout<<"the tree is symmetric ::"<<endl;
}
else{
    cout<<"not symmetric the tree is::"<<endl;
}
}