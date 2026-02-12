#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//making a recursive fcn for the fibonacci
int fib(int n){
    if(n==1 || n==0){
        return n;
    }

    return fib(n-1)+fib(n-2);
} 
int main(){
    int n;
    cout<<"entre the term of the fibonacci series : ";
    cin>>n;
    cout<<"the n^th term of the fibonacci is as ::  ";
    cout<<fib(n);
}


//the time complexity is as O(2^n).