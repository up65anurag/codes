//infix human readable or computer process hot H data1(oprn)data2 this is infix;
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int infix(string str){//fcn
    stack<int> N;//store the numeric data
    stack<char> O;//store the operators 
    //traversal on the each of the char of sting expresion
    for(int i=0;i<str.size();i++){
        char ch=str[i];
        int ascii=(int)ch;//storing the ascii value of ech char
        //0_> 48 as ascii
        if(ascii>=48 && ascii<=57){//numeric char
            //push num in the num stack without any hesitation
            N.push(ascii-48);//type cast the ch into the int 
            //ascii of ch -48 = int of the chr not the ascii
    }//as we know either the number or operator 
    else if(O.empty()||ch=='('|| O.top()=='('){//operator char
        O.push(ch);
    }
    else if(ch==')'){//jab tak opening naa jaye sare oprn kar do bro stack me
        while(O.top()!='('){
            //tab tak sasre kaam kar daal 
            int v2=N.top();
            N.pop();
            int v1=N.top();
            N.pop();
            if(O.top()=='-'){N.push(v1-v2);}
            else if(O.top()=='+'){N.push(v1+v2);}
            else if(O.top()=='*'){ N.push(v1*v2); }
            else{N.push(v1/v2); }
            O.pop();
        }
        //after loop means that topn of stack opening so delte it
        O.pop();
        //skip the closing ch

    }
    else{
        if(ch=='+' || ch=='-'){//then it cnf that top of stack is + - / * in all we have to do the kam
            int v2=N.top();
            N.pop();
            int v1=N.top();
            N.pop();
            if(O.top()=='-'){N.push(v1-v2);}
            else if(O.top()=='+'){N.push(v1+v2);}
            else if(O.top()=='*'){ N.push(v1*v2); }
            else{N.push(v1/v2); }
            //after work we have to pop the operation
            O.pop();//now push the that incoming ch in the stack
            O.push(ch);
        }
        if(ch=='*' || ch=='/'){//incoming * / then decide acc to the top of the stack
            if(O.top()=='*' || O.top()=='/'){//we have to do kam

            int v2=N.top();
            N.pop();
            int v1=N.top();
            N.pop();
            if(O.top()=='*'){ N.push(v1*v2); }
            else{N.push(v1/v2); }
            //after work we have to pop the operation
            O.pop();//now push the that incoming ch in the stack
            O.push(ch);
            }

            else{//incoming is is + or - then push the incoming oprn * or /
                O.push(ch);
            }
        }
    }
}
//after i=n all traversal
//we have to solve the stack to get ans
while(N.size()>1){//jab tak hamare stack me single data n abach jaye we have to do the task
            int v2=N.top();
            N.pop();
            int v1=N.top();
            N.pop();
            if(O.top()=='-'){N.push(v1-v2);}
            else if(O.top()=='+'){N.push(v1+v2);}
            else if(O.top()=='*'){ N.push(v1*v2); }
            else{N.push(v1/v2); }
            //after work we have to pop the operation
            O.pop();//now push the that incoming ch in the stack
}//after completing the loop we have only one data in n stack that is our infix ans
return N.top();
}
int main(){
    string str="9-(5+3)*4/6";
    cout<<infix(str);
}