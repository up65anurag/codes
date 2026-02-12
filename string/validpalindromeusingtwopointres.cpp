#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str="ram";
    int n=str.length();
    int st=0,end=n-1;
    bool flag=true;
    while(st<end)
    {
        if(str[st]!=str[end])
        {
            flag=false;
            break;
        }
        st++;
        end--;

    }
    return flag;
}
