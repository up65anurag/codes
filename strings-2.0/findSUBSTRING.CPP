#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cout<<"entre the string please :";
    getline(cin,str);
    string sub;
    cout<<"entre the substring : ";
    getline(cin,sub);

    // target is we have to find and substring and retun it
// first let chek the string is present oir not if present ther statring indx is acchiuve 

int st_idx=str.find(sub);
int length=sub.size();
// now printing the substring if it have in th string 
cout<<str.substr(st_idx,length);

}