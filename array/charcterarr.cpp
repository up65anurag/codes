#include<iostream>
using namespace std;
int main()
{
    //to declare an charcter ARRY
    char arr[]={'a','b','c','d'};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
    // now kisi bhi charcter arry ko string banana ho to uske liye hame last eklement of the charchter array sholud be the null pointer ;
    cout<<endl;
    char str[]={'a','b','c','d','\0'};
    cout<<str;
    cout<<endl;
    cout<<str[2]<<"  "<<str[4];
    



}
