#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"entre the string : ";
    getline(cin,str);
    string sub_str;
    cout<<"entre your subsString : ";
    getline(cin,sub_str);
    //for finding the substring in the string ;
    cout<<str.find(sub_str);

}