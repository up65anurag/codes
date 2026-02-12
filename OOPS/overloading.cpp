//method overloading is compile time polymorphism
// *method overloading hamesha ek hi class ke andra hota bas naam same rahega 
// input type chnage hio jsyrgs'
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class math{
    public:
    int sum(int a,int b){
        return a+b;
    }
    int sum(int a,int b,int c){//sum fcn calling itself inside the same class with diff parametres 
        return (a+b+c);
    }
};

int main(){
    math m1;
    cout<<m1.sum(10,20);
    cout<<endl;
    cout<<m1.sum(10,20,30);
    return 0;
}