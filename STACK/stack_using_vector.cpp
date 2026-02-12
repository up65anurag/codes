//it works on the principal of last in first works data structure

//stack implementation using the vectors
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Stack{// small s name as stack is stl library in c++ so write with capital s in stack class 
vector<int>vec;
public:
//fcn for the top() to just show 
//the top of stack so in vector 
//it show last ele of the vector
int top(){
    return vec[vec.size()-1];
}

    //fcn for the push()
    void push(int ele){
        //so we just push the ele in the last of the vector
        vec.push_back(ele);
    }

    //fcn for the pop() in stack
    void pop(){
        //vector se last ele delete kana
        vec.pop_back();
    }

    bool empty(){
        // return vec.size()==0;
        if(vec.size()==0){
            return true;
        }
        else{
            return false;
        }
    }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(300);
    s.push(400);
    s.pop();
    //making a fcn for the printing the ele of the stack
    // we have to print from top to bottom 
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

}