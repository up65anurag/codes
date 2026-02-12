#include<iostream>
#include<string>
using namespace std;
string prime(int n)
{ int count =0;
    for(int i=2;i<n-1;i++)
    {
      if(n%i==0)
      cout<<" non prime number ";
      break;
    }
    return "prime number " ;
}
int main()
{
    int n;
    cout<<"entre thr number please : ";
    cin>>n;
   cout<<prime(n);
}