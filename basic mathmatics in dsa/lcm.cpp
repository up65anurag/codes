//as we know that lcm and gcd have a relation let a and b are two numbers then [a*b=gcd*lcm]//hence lcm=a*b/cgd(a,b)
#include<iostream>
using namespace std;
int gcd(int a,int b)
{
    while(a>0 && b>0)
    {
        if(a>b)
       {
        a=a%b;
       }
       else{
        b=b%a;
       }
    }

    if(a==0)
    {
        return b;
    }
 return a;

}

// lcm needed the gcd so first declare gcd fcn ;
int lcm_(int a,int b)
{
  int lcm=(a*b)/gcd(a,b);

  return lcm;
}
int main()
{
 int x,y;
 cout<<"entre the data for calculating the  lcm : ";
 cin>>x>>y;

 cout<<"the lcm of the data as you give  :    please  wait::  "<<endl;
 cout<<lcm_(x,y);
}
