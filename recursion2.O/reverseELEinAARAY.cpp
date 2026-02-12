#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void re_arr(vector<int>& vec,int st,int end){

// base case is simple tha when the s
//  and ele is same mens we reverse all the data so stop.
if(st==end){
    return;
}
 swap(vec[st],vec[end]);     //sapping the first to the last ele is reversing bro
 re_arr(vec,st+1,end-1);
}
int main(){
    int n;
    cout<<"entre the size of the vec: ";
    cin>>n;
    vector<int>num(n);
    cout<<"entre the ele of the vec:  "<<endl;
    for(int i=0;i<n;i++){
        cin>>num[i];
    }
    int ans=num[1];
    re_arr(num,0,n-1);
    for(int j=0;j<n;j++){
        cout<<num[j]<<endl;
    }
   cout<<"after reversing the num of 1 is as : ";
    cout<<num[1];
    cout<<endl;
     cout<<"before reversing the num of i is as : "<<ans;
}
