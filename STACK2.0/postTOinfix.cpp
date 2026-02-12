/* stack lena hoga string to make it change form just
forward traversal due to the postfix so top is v2 and after v1 get
// as it is an infix so at the time of the cancatening boths ide use the brack bro

*/
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//postfix to infix
void fcn(string str){
stack<string> ele;
int n=str.size();
for(int i=0;i<n;i++){
    char ch=str[i];
    int ascii=(int)ch;
    if(ascii<=57 && ascii>=48){
        //the ch int make it string and push it in stack
        string s="";
        s+=ch;
        ele.push(s);
    }
    else{// opr as ch so we make it in the form of infix bas bro simple
        string v2=ele.top();
        ele.pop();
        string v1=ele.top();
        ele.pop();
        string s="";
        s+=ch;//we here join each to make it coreect
        ele.push("("+v1+s+v2+")");//make it in the form of the infix and push it
    }
 }
 cout<<"the infix of the postfix is : "<<ele.top();
}
int main(){
    string postfix="953+4*6/-";
    fcn(postfix);//(9-(((5+3)*4)/6))  infix me brack me ans dena hai bro
}