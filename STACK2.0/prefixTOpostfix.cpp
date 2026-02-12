//we now given an prefix expresion and we have to change it in the postfix form.
//traversal ham aise karte h kin hame iske hisab se data given hain
//single stack lege but string ka kyuki hame bas expresion interchnage kar deni h
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void fcn(string prefix){
    stack<string> postfix;//to store the conversion of pre to post
    for(int i=prefix.size()-1;i>=0;i--){//pref me ulta jate h
        char ch=prefix[i];
        int ascii=(int)ch;
        if(ascii>=48 && ascii<=57){
            //we have to store the int chr as string 
            string s="";
            s+=ch;
            postfix.push(s);
        }
        else{//opr is there so we have to make a task as 
           string v1=postfix.top();
           postfix.pop();
           string v2=postfix.top();
           postfix.pop();
           string opr="";
           opr+=ch;
           postfix.push(v1+v2+opr);//post form bro
        }
    }
    cout<<"postfix is :"<<postfix.top();
}

int main(){
    string prefix="-9/*+5346";
    fcn(prefix);
}