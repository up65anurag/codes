#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    cout<<"enre your name plese sir ";
    getline(cin,str);
    //using reverse fcn to reverse the string ;
    reverse(str.begin(),str.end());
    cout<<str;
}
