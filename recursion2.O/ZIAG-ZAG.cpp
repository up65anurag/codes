#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void zig_zag(int n){

    //the base case for stoping the recursive call .
if(n==0){
    return;
}
    cout<<n<<endl;
    zig_zag(n-1);
    cout<<n<<endl;
    zig_zag(n-1);
    cout<<n<<endl;
}
int main(){
    int n;
    cout<<"entre the number : ";
    cin>>n;
    cout<<"the zig-zag pattern is as : "<<endl;
    zig_zag(n);
}