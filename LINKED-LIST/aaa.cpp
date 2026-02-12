#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class demo{
    int a;
    public:
    void getdata(){
        cout<<"entre value of a: ";
        cin>>a;
    }
    void pushdata(){
        cout<<"value of a is"<<a;
    }
};
int main(){
    demo d;
    d.getdata();
    d.pushdata();
}
