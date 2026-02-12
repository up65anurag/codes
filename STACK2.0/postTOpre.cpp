//moving from post to pre just simple make a stack of string 
// traversal from the forward so that data push in stack first 
//v1v2o->ov1v2 just do the task bro 
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void fcn(string str){
    stack<string> ele;
    int n=str.size();
    for(int i=0;i<n;i++){
        char ch=str[i];
        int ascii=(int)ch;
        if(ascii>=48 && ascii<=57){//int char so push it as make it string 
            string s="";
            s+=ch;
            ele.push(s);
        }
        else{//opr is char so we make it jst the prefix for the opr
            string v2=ele.top();
            ele.pop();
            string v1=ele.top();
            ele.pop();
            //as ch is opr so make the opr in the string then add
            string s="";
            s+=ch;
            ele.push(s+v1+v2);//push the prefix format
        }
    }
    cout<<"the prefix for the postfix is as : "<<ele.top();
}
int main(){
    string postfix="953+4*6/-";
    fcn(postfix);
    return 0;
}