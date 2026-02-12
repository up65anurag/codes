#include<iostream>
using namespace std;
int fac(int n){
  if(n==1 || n==0){
    return 1;
  }

    return n*fac(n-1);
}
int main(){
    int n;
    cout<<"entre the number for the factorial ";
    cin>>n;
    cout<<"the fac of n is as : "<<endl;
    cout<<fac(n);
}