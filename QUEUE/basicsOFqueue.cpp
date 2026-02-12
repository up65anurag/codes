// in our c++ stl we have queue so we just implement
//  it to solve the problems regarding the queue data structres
#include<iostream>
// #include<queue>
#include<bits/stdc++.h>
using namespace std;

int main(){
    //just implement it
    queue<int> q;//from the including the queue stl 
    //we have push in c++ for enque means adding a ele fro the rear/back
    q.push(10);
    q.push(20);
    q.push(40);
    q.push(100);
    q.push(200);
    q.push(400);
    cout<<q.front();//front fcn in the queue just like the head->data of the linkedlist
    cout<<endl;
    cout<<q.empty();//stack me isempty() hota h or queue me hota h empty()
    cout<<endl;
    cout<<q.size();
    cout<<endl<<endl;
    q.pop();//by default delete the front ele of queue so dequeue fcn ko ham c++ stl me pop ki tarah use karye h brother 
    cout<<q.size();


}
//in coding round we have to use the c++ internal stl queue bro no need to make your class for the queue using the list or vectors