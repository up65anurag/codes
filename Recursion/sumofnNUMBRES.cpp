#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int sum_n(int n){
    if(n==1)
    {
        return 1;
    }

    return n+sum_n(n-1);
}
int main(){
    int n;
    cout<<"entre the ele : " ;
    cin>>n;
    cout<<"sum of the first n natural number is as :  "<<endl;
    cout<<sum_n(n); 
}