#include<iostream>
#include<string>
using namespace std;
string arm(int n)
{

    int dig;
    int sum=0;
    while(n>0)
    {
        dig=n%10;
        sum+=dig^n;
        n=n/10;`
    }
    if(sum==n){
      cout<<"palindrome:";
    }else{
  cout<<"not plaindrome;"
    }
}
int main()
{
int n;
cout<<"entre the number :  ";
cin>>n;
cout<<arm(n);

}