#include<iostream>
using namespace std;
void print_dig(int n)
{
    int rem;
    while(n>0)
    {
        rem=n%10;
        cout<<rem<<endl;
        n=n/10;

    }
}
int main()
{
    int n=1254566;
    print_dig(n);

}

