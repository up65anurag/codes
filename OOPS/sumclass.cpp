#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class cal{
    public:
    int sum(int a,int b){
        return a+b;
    }
};

int main(){
    int a,b;
    cout<<"entre the ele of the data ";
    cin>>a>>b;
    cal s1;
    int ans=s1.sum(a,b);
    cout<<"the sum of the input data is as : "<<ans;
}

