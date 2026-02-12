#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//print nto 1 
void print(int n){
    if(n==1){
        cout<<1;
        return;
    }
    cout<<n<<",";
    print(n-1);
}
int main(){
    int n;
    cout<<"entre the number please :";
    cin>>n;
    cout<<"the pattern is as : ";
    print(n);
}
