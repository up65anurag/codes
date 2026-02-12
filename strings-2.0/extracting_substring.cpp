#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cout<<"enter the substring:  ";
    getline(cin,str);
    // we have to find an substring in it 
    cout<<str.substr(2,3);
    cout<<endl;

    // to find an string in thje string so it return the first occurence of thr starting idx of substr
    cout<<str.find("rag");
    
}