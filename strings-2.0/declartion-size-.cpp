#include<iostream>
#include<bits/stdc++.h>
using namespace std;
// finding the size of the string
int size_(string str){
    int n=str.size();
    return n;
}
int main(){
    // declaring a string
    string in;
    cout<<"please take a input string sir : ";
    getline(cin,in);//for taking input with space we use getline
    // the size of the string is as :
    cout<<size_(in);

}