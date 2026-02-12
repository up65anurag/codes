//just always remember that it works on the principal of the LIFO

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Stack{//implementation od stack using the list
    list<int> ll;// std library for the linkedlist we have so just use it
    public:
    void push(int ele){
        //call the push front 
        ll.push_front(ele);//top act as the front/head of the list
    }
    void pop(){
    //pop from the front
    ll.pop_front();
    
    }
    int top(){
//return the head so we have front in list
return ll.front();//top act as the front of the list
    }
    bool empty(){
        //if size is 0 we have size fcn in the list
        if(ll.size()==0){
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
    s.push(30);
    s.push(50);
    s.pop();
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

}