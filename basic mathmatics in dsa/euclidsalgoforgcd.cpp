#include<iostream>
using namespace std;
int euclid(int a, int b)
{
    while(a>0 && b>0)
    {
        if(a>b)
        {
            a=a%b;
        }
        else
        {
            b=b%a;
        }
    }

    if(a==0) 
    {
        return b;
    }
    
    return a;
}

int main()
{
    int a=10,b=20;
    cout<<euclid(a,b);


}