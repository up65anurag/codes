//evaluation of postfix needed only one stack
//there is no brack in the pre and post expr
//ther is no extra work to find ans as the loop compl the stack have only one data that the ans
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int postfix_eval(string postfix){
    stack<int> ele;
    for(int i=0;i<postfix.size();i++){
        char ch=postfix[i];//extracting the each ith ele
        int ascii=(int)ch;//extracting the asciis of each char to identify opr or ele
        if(ascii>=48 && ascii<=57){
            //that char should be the ele so we have to store the int data
            ele.push(ascii-48);
        }
        else{//opr is there
            int v2=ele.top();
            ele.pop();
            int v1=ele.top();
            ele.pop();
            //now the str[i] is an opr means it is an char
            if(ch=='+'){
                ele.push(v1+v2);
            }
            else if(ch=='-'){
                ele.push(v1-v2);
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
    string postfix="953+4*6/-";
    cout<<"the evaluation of the postfix is as : "<<postfix_eval(postfix);

}
