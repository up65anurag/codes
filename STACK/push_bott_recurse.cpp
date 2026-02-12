#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void pushy(stack<int>& s,int ele){
    if(s.empty()){
        s.push(ele);
        return ;
    }
    int x=s.top();
    s.pop();
    pushy(s,ele);
    s.push(x);
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(40);
    s.push(50);
    pushy(s,500);
    cout<<s.top();
    cout<<endl<<endl;
    cout<<s.size();

}