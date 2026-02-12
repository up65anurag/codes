//printing the ele from the bottom to top of the stack
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void re_print(stack<int>& s){
    if(s.size()==0){
        return ;
    }
    int x=s.top();//store the top before to pop
   //first pop the ele
   s.pop();
   //call recursive
   re_print(s);
   //print
   cout<<x<<",";
   s.push(x);
    
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(40);
    s.push(50);
    re_print(s);
    return 0;
}