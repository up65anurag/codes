#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fact(int n){
    int ans;
    if(n==0){
        return 1;
    }
    return n * fact(n-1);
}
int main(){
    int n;
    cout<<"entre the ele :  ";
    cin>>n;
    cout<<fact(n);
}