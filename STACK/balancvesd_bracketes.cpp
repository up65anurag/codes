#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool cheak(string str){
    stack<char> st;
    //simple make the rule for 
    for(int i=0;i<str.size();i++){//opening  brack store in stack
        if(str[i]=='(' || str[i]=='{' || str[i]=='['){
           st.push(str[i]); 
        }
        //closing brack
        else{
            //before cheaking 
            if(st.size()==0){
                return false;//less opening brak
            }
            if(str[i]==')' && st.top()=='(' ||
        str[i]=='}' && st.top()=='{' ||
    str[i]==']' && st.top()=='['){
        //cheak further 
        st.pop();
    }
    else{
        return false;
    }
        }

    }

    //cheak
if(st.size()==0){
    return true;
}
else{
    return false;
}
}

int main(){
    //make a string 
    string str={"({[]})"};
    //cheak valid bracket or not
    int ans=cheak(str);
    if(ans==1){
        cout<<"true";
    }
    else{
        cout<<"false";
    }

}