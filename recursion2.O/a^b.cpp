// making a fcn or the return the a to power b.
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int power(int a,int b){
    if(b==0){
        return 1;
    }

    return a*power(a,b-1);
    
}
int main(){
    int a,b;
    cout<<"entre the base and power of the data : ";
    cin>>a>>b;
    cout<<"the a^b is as :  "<<endl;
    cout<<power(a,b);
}