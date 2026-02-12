//target to delete the minimum number of brack to make brack balance
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int find(string str){
    stack<char> st;
    int count=0;
    //case 1 when opening > closing
    //so just after the pop the size of stack give the the no of opening
    for(int i=0;i<str.size();i++){
        if(str[i]=='('){
            st.push(str[i]);
        }
        else{
            if(st.size()!=0){
            st.pop();
            }
            else{
                //when closing more brack
                for(int x=i;x<str.size();x++){
                    count++;
                }
                return count;
            }
        }
    }
    //after the loop completion
    //opening have more brack
    return st.size();//the remaining size of the stack

}
int main(){
    string str="(())))";
    int ans=find(str);
    cout<<"the minimum number of brack need to delete is : "<<ans;
} 