//finding the min ele og the given stack
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fcn(stack<int>& s){
    if(s.size()==0){
        return -1;
    }
    int mini=INT_MAX;
    while(!s.empty()){
        mini=min(mini,s.top());
        s.pop();
    }
    return mini;
}
int main(){
    stack<int> s;
    s.push(20);
    s.push(6);
    s.push(70);
    s.push(0);
    s.push(80);
    s.push(40);

    cout<<"the mini of the data of stack is as : ";
    cout<<fcn(s);
}
