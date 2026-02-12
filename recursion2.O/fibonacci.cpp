#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fav(int n){
    if(n==2 || n==1){
        return 1;
    }
    return fav(n-1)+fav(n-2);
}
int main(){
    int n;
    cout<<"entre the term for which you want the fabbionaccci :  ";
    cin>>n;
    cout<<"the nth fabbionaccci is as : "<<endl;
    cout<<fav(n);
}