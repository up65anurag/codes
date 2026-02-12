//copy the content of the stack in the other having the sane order
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
stack<int> fcn(stack<int>& st){
    stack<int> copy;
    stack<int> helper;
    while(!st.empty()){
        helper.push(st.top());
        st.pop();
    }
    //now copy in the actual format
    while(!helper.empty()){
        copy.push(helper.top());
        helper.pop();
    }
    return copy;
}

int main(){
    stack<int> st;
    st.push(100);
    st.push(40);
    st.push(10);
    st.push(20);
    st.push(80);
    st.push(60);
    stack<int>newstack=fcn(st);
    //printing the ele of the stack
    while(!newstack.empty()){
        cout<<newstack.top()<<" ";
        newstack.pop();
    }
}