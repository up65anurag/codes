//to reverse the stack 1-> stack ke top ko store karo then pop it 
//2-> push it at bottom using the push_bottom function 
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void push_bottom(stack<int>& s,int ele){
    if(s.empty()){
        s.push(ele);
        return;
    }
    int x=s.top();
    s.pop();
    push_bottom(s,ele);
    s.push(x);
}
void fcn(stack<int>& s){//reversing
    if(s.empty()){
        return ;
    }
    int store=s.top();
    s.pop();
    fcn(s);
    push_bottom(s,store);//pushing the popped ele at the bottom of the stack
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    fcn(s);
    while(!s.empty()){//printing from the top of stack
        cout<<s.top()<<",";
        s.pop();
    }
}