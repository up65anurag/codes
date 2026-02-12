
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool compare(string s1,string s2){
    if(s1==s2){
        return true;
    }
    return false;
}
    int main(){
      string s1;
      cout<<"entre the strig s1";
      getline(cin,s1);
      string s2;
      cout<<"entre the string s2";
      getline(cin,s2);
      cout<<endl;
      s2.push_back('r');
      cout<<s2;
      cout<<endl;
      cout<<"the twos tring are "<<endl;
      cout<<compare(s1,s2);
    }