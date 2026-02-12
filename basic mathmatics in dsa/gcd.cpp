#include<iostream>
using namespace std;
int gcd(int a,int b)
{
    int large;
   for(int i=1;i<=min(a,b);i++)//it is fix that gcd lie inj the range of the min of a,b to 1;
   {
    if(a%i==0 && b%i==0)
    {
      large=i;
    }

   }
   return large;

}
int main()
{
 int a,b;
 cout<<"entr the  two numbers for finding the gcd  :  " ;
 cin>>a>>b;
 cout<<"the Greatest common divisors for the given data is as : "<<endl;
 cout<<gcd(a,b);

}