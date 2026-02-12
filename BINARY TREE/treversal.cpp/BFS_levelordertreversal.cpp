//BFS breadth first search means first search the one level them go to the next level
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

//fcn for bfs for level order traversal
void bfs(node* root){
    //taking a queue data structure for bfs and pushing the nodes in the queue
    queue<node*>q; // here data type is my oops node is passing 
    if(root!=NULL){
    q.push(root);
    }
    while(!q.empty()){
        node* temp=q.front();
        if(temp->left!=NULL){
            q.push(temp->left);
        }
        if(temp->right!=NULL){
            q.push(temp->right);
        }
        cout<<temp->data<<endl;
        q.pop();  
    }
}
int main(){
    node* root=new node(1);
    node* a=new node(2);
    root->left=a;
    node* b=new node(3);
    root->right=b;
    node* c=new node(4);
    a->left=c;
    //for level printing
    bfs(root);

}