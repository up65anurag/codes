#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void fcn(stack<int>& st,int ele){
    // stack<int> helper;
    // //we have to fist keep blank the stack then push that ele then again keeep the content 
    // while(!st.empty()){
    //     helper.push(st.top());
    //     st.pop();
    // }
    // //now my stack s is open so push the ele it looks at the pushfront
    // st.push(ele);
    // //now again copy the rest of the ele from the helper bro
    //  while(!helper.empty()){
    //     st.push(helper.top());
    //     helper.pop();
    // }
    //implementing the same logic using the aray
    vector<int>vec;
    while(!st.empty()){
        vec.push_back(st.top());
        st.pop();
    }
    
    st.push(ele);
    for(int i=vec.size()-1;i>0;i--){
        st.push(vec[i]);
    }
}
int main(){
    int ele;
    cout<<"entre the ele to be push: ";
    cin>>ele;
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    fcn(s,ele);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

}