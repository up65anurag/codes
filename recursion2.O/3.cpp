//printing n times good morning  using recursion
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void good(int n){
    if(n==1){
        cout<<"GOOD MORNING ";
        return;
    }
    cout<<"GOOD MORNING "<<endl;
    good(n-1);
}
int main(){
    int n;
    cout<<"entre the data for you want  good morning : ";
    cin>>n;
    cout<<"please wait "<<endl;
    good(n);
}