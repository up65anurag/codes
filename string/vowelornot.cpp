#include<iostream>
#include<string>
using namespace std;
bool vowel_(string str)
{
    int n=str.length();
    for(int i=0;i<n;i++)
    {
        if(str[i]=='A' || str[i]=='a'|| str[i]=='E' || str[i]=='e'|| str[i]=='I'|| str[i]=='i'|| str[i]=='O'|| str[i]=='o'|| str[i]=='U'|| str[i]=='u')
        {
            return true;
        }
    }
 return false;
}
int main()
{
    string str;
    cout<<"entre the string  :  ";
    getline(cin,str);
    cout<<"your string contain or not vowels please wait : "<<vowel_(str);

}