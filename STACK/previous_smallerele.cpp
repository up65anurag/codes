#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> pse(vector<int>& vec){
    int n=vec.size();
    vector<int>ans(n);
    stack<int> s;
    for(int i=0;i<n;i++){
        int j=0;
        while(s.size()>0 && s.top()>=vec[i]){//making the top stack having the smaller
            s.pop();
        }
        if(s.empty()){//no pse
            ans[i]=-1;
            s.push(vec[i]);
        }
        else{
            ans[i]=s.top();// top ele is the smaller ele 
            s.push(vec[i]);
        }
    }
     return ans;
}

int main(){
    vector<int>v={10,10,10,10,10,1};
    vector<int>result=pse(v);
    for(int ele:result){
        cout<<ele<<",";
    }
}