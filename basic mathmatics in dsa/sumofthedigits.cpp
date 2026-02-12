#include<iostream>
using namespace std;
int digit(int n)
{
 int mod;
 int sum=0;
 while(n>0)
 {
       mod=n%10;
    sum=sum+mod;
       n=n/10;
    }
    return sum;
}


int main()
{
int x;
cout<<"entre the number :  ";
cin>>x;
cout<<"the numbers of the digits in the nnumber is as : "<<endl;
cout<<digit(x);

}