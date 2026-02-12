//span -> including today the number of days previously having the 
//lesser or equal price of stock
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>v={100,80,60,70,60,75,85};
    vector<int>ans(v.size(),0);
    stack<int> s;
    for(int i=0;i<v.size();i++){//as we have to comare previous so we treverse i stack from the stsrt og the vec
        while(!s.empty() && v[s.top()]<v[i]){
            s.pop();
        }

        if(s.empty()){
            ans[i]=i+1;
        }
        else{
            ans[i]=i-s.top();
        }
        s.push(i);
    }
    for(int ele:ans){
        cout<<ele<<" ";
    }
    
}