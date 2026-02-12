#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cout<<"entre the string: ";
    getline(cin,str);
    cout<<"the reverse of the string is as : "<<endl;
    cout<<str;
    reverse(str.begin(),str.end());
    cout<<endl;
    cout<<str;
}