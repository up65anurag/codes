//ther is no brackets in the prefix expresion and also we use only single stack to solve it
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int pre_eav(string prefix){
    stack<int> ele;
    for(int i=prefix.size()-1;i>=0;i--){
        char ch=prefix[i];
        int ascii=(int)ch;
        if(ascii>=48 && ascii<=57){
            ele.push(ascii-48);
        }
        else{//opr is there
            int v1=ele.top();
            ele.pop();
            int v2=ele.top();
            ele.pop();
            //acc to the opr we have to do the task
            if(ch=='-'){
                ele.push(v1-v2);
            }
            else if(ch=='+'){
                ele.push(v1+v2);
            }
            else if(ch=='*'){
                ele.push(v1*v2);
            }
            else{
                ele.push(v1/v2);
            }
        }
    }
    return ele.top();
}
int main(){
    string prefix="-9/*+5346";
    cout<<pre_eav(prefix);// ans is 4.
}