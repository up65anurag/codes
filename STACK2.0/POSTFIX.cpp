//infix human readable or computer process hot H data1(oprn)data2 this is infix;
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void postfix_(string str){//fcn
    stack<string> postfix;//store the prefix string data
    stack<char> opr;//store the operators 
    //traversal on the each of the char of sting expresion
    for(int i=0;i<str.size();i++){
        char ch=str[i];
        int ascii=(int)ch;//storing the ascii value of ech char
        //0_> 48 as ascii
        if(ascii>=48 && ascii<=57){//numeric char
            string s="";
            s=s+ch;
            postfix.push(s);//making the numeric char as string then pass
            
    } 
    else if(opr.empty() || ch=='(' || opr.top()=='('){//operator char
        opr.push(ch);
    }
    else if(ch==')'){//jab tak opening naa jaye do kaam
        while(!opr.empty() && opr.top()!='('){
            //tab tak sasre kaam kar daal 
            string v2=postfix.top();
            postfix.pop();
            string v1=postfix.top();
            postfix.pop();
            char c=opr.top();
            opr.pop();
            string t="";
            t+=c;
            postfix.push(v1+v2+t);//prefix format
        }
        //after loop means that topn of stack opening so delte it
        opr.pop();
        //skip the closing ch

    }
    else{//cases of priority
        if(ch=='+' || ch=='-'){//then it cnf that top of stack is + - / * in all we have to do the kam
            while(!opr.empty() && opr.top()!='('){
            string v2=postfix.top();
            postfix.pop();
            string v1=postfix.top();
            postfix.pop();
            char c=opr.top();
            opr.pop();
            string t="";
            t=t+c;
            postfix.push(v1+v2+t);
            //after work we have to pop the operation
            }
            opr.push(ch);
        }
        else if(ch=='*' || ch=='/'){//incoming * / then decide acc to the top of the stack
            if(!opr.empty() && (opr.top()=='*' || opr.top()=='/')){//we have to do kam

            string v2=postfix.top();
            postfix.pop();
            string v1=postfix.top();
            postfix.pop();
            char c=opr.top();
            opr.pop();
            string t="";
            t+=c;
            //after work we have to pop the operation
            postfix.push(v1+v2+t);//now push the that incoming ch in the stack
            }
            opr.push(ch);
        }
    }
 }
 //after i=n all traversal
//we have to solve the stack to get ans
while(postfix.size()>1){//jab tak hamare stack me single data n abach jaye we have to do the task
            string v2=postfix.top();
            postfix.pop();
            string v1=postfix.top();
            postfix.pop();
            char c=opr.top();
            opr.pop();
            string t="";
            t+=c;
            postfix.push(v1+v2+t);
}
 cout<<"the prefix is as: "<<postfix.top();
}


int main(){
    string str="9-(5+3)*4/6";
    postfix_(str);
}