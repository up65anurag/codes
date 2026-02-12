#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void sum(int n){

    // for returning all the numbers from n to 1 
    if(n==1){
        cout<<1<<endl;
        return ;// base case pe return always declare the return statement here.
    }
    cout<<n<<endl;
    sum(n-1);//calling the same fcn for the next values .
}

int main(){
    int n;
    cout<<"entre the number from which you want to print until 1 ";
    cin>>n;
    cout<<"the terms from the n to 1 is as : "<<endl;
    sum(n);
}