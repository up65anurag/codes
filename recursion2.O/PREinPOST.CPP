#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void preINpost(int n)
{
    if(n==0){
        return ;
    }

    cout<<"pre"<<n<<endl;
    preINpost(n-1);
    cout<<"IN"<<n<<endl;
    preINpost(n-1);
    cout<<"post"<<n<<endl;

}
 int main()
 {
    int n;
    cout<<"entre the number : ";
    cin>>n;
    preINpost(n);
 }