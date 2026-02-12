#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void reverse(stack<int>& s){
    vector<int>ans;
    while(!s.empty()){
        ans.push_back(s.top());
        s.pop();

    }
    //we have to push again in the reverse order if the vec
    for(int i=0;i<ans.size();i++){//top ele of stc keeping first
        s.push(ans[i]);
    }

}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    // while(!s.empty()){
    //     cout<<s.top()<<",";
    //     s.pop();
    // }
    // cout<<endl<<endl;
    reverse(s);
     while(!s.empty()){
        cout<<s.top()<<",";
        s.pop();
    }
}