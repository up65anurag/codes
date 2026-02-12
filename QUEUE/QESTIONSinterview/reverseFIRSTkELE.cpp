//we have to re erse the first k ele of the queue we have given
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 void fcn(queue<int>& q,int k){//k indices that the first k ele to reverse 
    //just implement two stacks one for storing the complete data and the remaining for the as it is data remebert thta stck me data top se hi aaata jata h toh ek baar daaal ke wapas nikaloge toh sidha ho jayega 
    stack<int> h1;
    stack<int> h2;
    //first store the data of queue in the stack
    while(!q.empty()){
        h1.push(q.front());
        q.pop();
    }//after the loop the stack conatin the queue data
    //if we take now data from the stack then it first give the last data first so its reverse but we want only first k ele reverse remaing as it is thats why we use onether stack
    while(h1.size()>k){
        h2.push(h1.top());
        h1.pop();
    }//after this the h2 take the last n to k ele for not revetsing
    //now take the first k ele from the hi bro
    while(!h1.empty()){
        q.push(h1.top());
        h1.pop();
    }
    //now the last step store the h2 data which is non reversing as it as
    while(!h2.empty()){
        q.push(h2.top());
        h2.pop();
    }
    // now our queue is in desired format

 }

 int main(){// as we have c++ stl queue so just use it
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);//we have to reverse the first k ele 
    fcn(q,3);
    //now just print to see
    while(!q.empty()){
        cout<<q.front()<<",";
        q.pop();
    }
    return 0;
 }