//simple we have to just think the logic brother of queue and implementing it using the list of c++ stl
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 class Queue{//take bad q because in c++ stl queue is allready with small q
    list<int> ll;//implementing the list bro
    public:
    //1 size fcn
    int size(){
        return ll.size();
    }

    //2 empty fcn
    bool empty(){
        if(ll.empty()){
            return true;
        }
        return false;
    }

    //3 front ele 
    int front(){
        return ll.front();//its return the head bro
    }

    //4 push /enqueue add from the back/rear
    void push(int ele){
        ll.push_back(ele);
    }


    //5 pop/ dequeue delete from the the front /head
    void pop(){//deleting the front ele
        if(ll.empty()){
            cout<<"queue is empty: ";
            return ;
        }
        else{
        ll.pop_front();
        }

    }

 };

 int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.pop();
    q.push(40);
    cout<<q.empty();
    cout<<endl;
    cout<<q.front();
    cout<<endl;
    cout<<q.size();
    cout<<endl;
    q.push(1000);
    q.push(20000);
    //now i want to print the all the ele of the queue
    //display fcn 
    while(!q.empty()){
        cout<<q.front()<<",";
        q.pop();
    }

 }