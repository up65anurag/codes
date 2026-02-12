#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool search(vector<int>& vec,int ele,int idx){
    int n=vec.size();
  if(idx>n-1){
    return false;
  }

    if(vec[idx]==ele){
        return true;
    }
    
    return search(vec,ele,idx+1);
}
int main(){
    int ele=40;
    vector<int>vec={10,20,30,40};
    cout<<"the result is as : "<<endl;
    cout<<search(vec,ele,0);
}