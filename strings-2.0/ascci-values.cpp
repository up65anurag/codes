// the uppar case lettres are as A->65........Z->90
// the lower case lettres are as  a->97.......z->122
// for space we have 32 as ascci value
// to calclate the assci value of any charcetr we have to use int(thatchar);

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int asci(char ch){
    int ans=int(ch);
    return ans;
}
int main(){
  
    char ch;
    cout<<"entre the character : ";
    cin>>ch;
    cout<<"the assci value of the charcnet is as : "<<endl;
    cout<<asci(ch);
}