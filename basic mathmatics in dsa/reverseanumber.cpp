#include<iostream>
using namespace std;
int rev(int n)
{ 
    int rev=0;
    int rem;
    while(n>0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;

    }

    return rev;

}
int main()
{
    int n;
    cout<<"entre the number : ";
    cin>>n;
    cout<<"your reverse of th number is as : "<<endl;
    cout<<rev(n);

}
