#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void print(vector<int>& vec,int idx){
int n=vec.size();
    // base case is as :
    if(idx>n-1){
        return;
    }
    // cout<<vec[idx]<<endl;
    // if we call the recursion first and the print hten it give the reverse data as we know 
    // property of recursion that printing after caling recursion provide the reverse values 
    // what uou doing 
    print(vec,idx+1);
     cout<<vec[idx]<<endl;
}
int main(){
    int n;
    cout<<"entre the size of the vector: ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele of the vector: ";
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    cout<<"the printing of the output of the vector by recursion is as : ";
    cout<<endl;
    cout<<endl;
    print(vec,0);
}