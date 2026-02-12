#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//making a recursive fcn for the printing the ele of the stack
void fcn(stack<int>& stc){
    if(stc.empty()){
        return ;
    }
    cout<<stc.top()<<",";
    stc.pop();
    //recursive call
    fcn(stc);
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    fcn(s);//printing the top first
    return 0;
}