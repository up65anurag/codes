//circular  queue
//by implementing the array so that the rear and the front pointers can understand 
// we rae going to implement it using the array not the vector because we see here how we mange the rear and the front pointers for the circular queue as it array so size is constant 
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Queue{//it is circular bro remember that
    //this are th private members bro
    int arr[100];
    int front=-1;
    int rear=-1;//pointers 
    int size=0;//number of the ele present currently
    public:
    //now we declare the fcn bro
    void add(int ele){
        int n=sizeof(arr)/sizeof(arr[0]);//correct size of the array;
        if(size==n){
            cout<<"queue is full:";
            return;
        }
        else if(size==0){
            rear=front=0;
            arr[0]=ele;
            size++;
        }
        else if(rear<n-1){
            rear++;
            arr[rear]=ele;
            size++;
        }
        else if(rear==n-1){//as it is circular then the next data is adding at the front
            rear=0;
            arr[0]=ele;
            size++;
        }
    }

    //remove fcn yeh remove the front ele of the queue
    int remove(){
        int n=sizeof(arr)/sizeof(arr[0]);//total capacity of the array.
        if(size==0){
            return -1;//empty
        }
        //as it circular then think correctly brother 
        else if(front==n-1){
            int val=arr[front];
            front=0;//due to circular come back to the initial point
            size--;
            return val;
        }
        else{
            //remainening caes just increase the front becouse the preivous is delted 
            int val=arr[front];
            front++;
            size--;
            return val;
        }

    }
    //peek matlab front ele
    int peek(){
        if(size==0){
            return -1;//empty
        }
        return arr[front];
    }
    // empty fcn 
    bool empty(){
        if(size==0){
            return true;
        }
        return false;
    }
    //display fcn print the entire data set of the array
    void display(){
        //har fcn ke liye ekbar n declare kar do bro
        int n=sizeof(arr)/sizeof(arr[0]);

        if(size==0){
            cout<<"queue is empty:";
            return ;
        }
        else{
            if(front<=rear){//matlab here abhi cycle nhi bani haintoh simply hi print karwa do
                //brother remeber that we have to display not deleteting the data
                int x=front;
                while(x<=rear){
                    cout<<arr[x]<<",";
                    x++;
                }
            }

                else if(rear<front){//matlab ki front aage ho gaya rear piche aaya matlab ki yaha pe cycle ban gayi h re
                    int x=front;
                    while(x<n-1){//so first print the front to n-1 ele
                        cout<<arr[x]<<",";
                        x++;
                    }
                    //then print the 0 to rear ele
                    int i=0;
                    while(i<=rear){
                        cout<<arr[i]<<",";
                        i++;
                    }
                }
        }
    }

};

int main(){
    Queue cq;
    cq.add(10);
    cq.add(20);
    cq.add(30);
    cq.add(40);
    cout<<cq.empty();//0 mean not empty
    cout<<endl;
    cout<<cq.peek();//front ele;
    cq.remove();
    cout<<endl;
    cq.display();



}