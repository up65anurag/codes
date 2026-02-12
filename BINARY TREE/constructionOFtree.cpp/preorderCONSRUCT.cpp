//we have given an vector of preorder traversal of a b tree we have to construct the tree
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
//fcn 
node* fcn(vector<int>& preorder,int prelo,int prehi,vector<int>& inorder,int inlo,int inhi){
    if(prelo>prehi){
        return NULL;//base case when empty the vec is means null nodes
    }
    node* root=new node(preorder[prelo]);
    int i=inlo;//inlo is also 0 intially 
    while(inorder[i]!=preorder[prelo]){
        i++;
    }
    int leftsize=i-inlo;
    root->left=fcn(preorder,prelo+1,prelo+leftsize,inorder,inlo,i-1);
    root->right=fcn(preorder,prelo+leftsize+1,prehi,inorder,i+1,inhi);
    return root;
}
//fcn for printin g the ele
void fun(node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<endl;
    fun(root->left);
    fun(root->right);//preorder printing 

}

int main(){
    vector<int>preorder={1,2,4,5,3,6,7};
    vector<int>inorder={4,2,5,1,6,3,7};
    //we call a fcn which return the root of the tree and we print them
    int n=preorder.size();
    //we make a fcn which print the ele it want the root as input
    //and inside the printing the we pass the root of the constructed tree give root as output
    fun(fcn(preorder,0,n-1,inorder,0,n-1));
}

// TIME COMPLEXITY o(N*H);NODES AND level 
/*  
For every recursive call (i.e., every node):

Create one node → O(1)

Search root in inorder using while loop → O(k)
(k = size of current inorder segment)

Two recursive calls for left & right

👉 Main cost = searching root in inorder



2️⃣ Total number of nodes = n

Each node is created once, so recursion happens n times



3️⃣ Worst Case Time Complexity → O(n²) ❌
When does this happen?

Tree is skewed (completely left or right)
n + (n-1) + (n-2) + ... + 1
= n(n+1)/2
= O(n²)



//best case
Tree is perfectly balanced

At each level:

You search inorder segments whose total length = n

Height of tree ≈ log n
✔ Best case (with linear search) = O(n log n)

*/