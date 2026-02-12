//simply finding that if anumber is power of 2 or not
// as we know thT IF AA NUMBRER IS CONTIOSLY DIVDE BY 2 AND COME 1 MEANS THAT NUMERB IS POER OF 2 

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool pow(int n){
    if(n<=0){
        return false;
    }
   int ans=n;
   while(ans%2==0){
    ans=ans/2;
   }
   return ans==1;
}
int main(){
    int n;
    cout<<"entre the number for checking power of 2 or not :  ";
    cin>>n;
    cout<<pow(n);
}