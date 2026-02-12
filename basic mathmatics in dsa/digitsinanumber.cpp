#include<iostream>
using namespace std;
int digit(int n)
{
    int count=0;
    while(n>0)
    {
       n=n/10;
        count++;
    }
    return count;
}


int main()
{
int x;
cout<<"entre the number :  ";
cin>>x;
cout<<"the numbers of the digits in the nnumber is as : "<<endl;
cout<<digit(x);

}