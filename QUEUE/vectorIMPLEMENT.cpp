//so we have to just remember the concepts of queue and everything is going smoothly
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Queue{//remember that when uou delare the queue class then automatic an vector empty by default came in action 
    //helping data structare take here 
    vector<int> vec;
    public:
    //as we have to just implement all the fcn of the queue using the vector
    int size(){
        return vec.size();
    }
    bool empty(){
        //if the size is 0
        if(vec.size()==0){
            return true;
        }
        return false;
    }

    void push(int ele){//adding from the rear/back
        //it pushes the ele from the back of the queue so in vec push from the back
        vec.push_back(ele);
    }

    void pop(){//front ele delete
        //deleting the front ele of the queue 
        //so as we have stack so we have to delete the vec[0]tht ele
        // so we have erase fcn for deleting an indices in vec  it take input as the pointer so we pass the begin pointer of vector 
        if(empty()){
            cout<<"queue is empty : ";
        }
        else{
            vec.erase(vec.begin());//delete the front ele of vec
        }
        
    }

    int front(){//in queue front fcn return the front ele means the ele which came first head 
        return vec[0];//begin wale itertor ki value chaiye
    }


};

 int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    cout<<q.front();
    cout<<endl;
    cout<<q.size();
    cout<<endl;
    q.pop();
    cout<<q.size();
    cout<<endl;
    cout<<q.front();
    cout<<endl<<endl;

    //printing the entire queue data
    while(!q.empty()){
        cout<<q.front()<<",";
        q.pop();//deleteing the front for taking the secnode member bro.
    }
 }
