//queue ki help se hame stack banana h means we have to make a fifo data to a lifo just think that and you can do this
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Stack{
    queue<int> q;
    public:
    //fcn 1 empty
    bool empty(){
        //if q is emty then the stack is also
        return q.empty();
    }

    // size same 
    int size(){
        return q.size();
    }
    // now the push ***  think when uou push the current in the queue
    //  then it far away from the current so just
    //   reverse the all the first ele so that the current
    //    pushed data in the stack now at 
    //    front so it as lifo concept thats we want
    void push(int ele){
        //first push the cuurent
        q.push(ele);
        int n=q.size();
        while(n>1){
            q.push(q.front());
            q.pop();
            n--;
        }
        //now the lst pushed ele is at front so it acces first and thats the stack do
    }
    //top
    int top(){
        return q.front();//as the front is the last in we make it so it is the stack top
    }
    // pop      
    int pop(){
        int data=q.front();
        q.pop();
        return data;
    }
};// now our class is complete bro

int main(){
  //make a objext for that
  Stack s;
  s.push(10);
  s.push(20);
  s.push(30);
  s.push(40);
  cout<<s.top();//the last ele
  cout<<endl;
  //well done bro
  //just remember how we rotate the queue to make it the stack(q.push(q.front()))-> q.pop()-> n-- to reduce the size so the loop works ->till the last ele is remaing means the current pushed data
}