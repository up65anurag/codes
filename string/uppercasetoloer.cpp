#include<iostream>
#include<string>
#include<cctype>//for taking tolower()fcn in main
using namespace std;
int main()
{
 string str="RaM";
 for(char& ch:str)
     {
        ch=tolower(ch);
     }
      cout<<str;

}