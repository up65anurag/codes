//in c++ we have the stl for the stack 
//so just implement the stack in the library and use it in your main fcn
// the small letter of s in the stack in the stl 
#include<iostream>
#include<bits/stdc++.h>//using all stl library
using namespace std;
int main(){
    stack<int> s;//making a object s for the class stack
    //we all pop push empty top fcn in built in the stl of stack
    s.push(10);
    s.push(20);
    s.push(50);
    s.push(500);
    s.pop();
    //for printing the ele from the top
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;

}

