#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
void re_word(string &str)
{
    reverse(str.begin(),str.end());//reversing the complete string initILy;
    int n=str.length();
    //taking a output string ;
    string ans="";//empty intiTLIze;
    for(int i=0;i<n;i++)
    {
        string word="";//to store the individual revere word ;
        while(i<n && str[i]!=' ')
        {
            word+=str[i];
            i++;
        }
       
        reverse(word.begin(),word.end());
        if(word.length()>0)//valid words or not ;
        {
            ans+=" "+word;

        }

    }
     str=ans.substr(1);//your ans build the reverse string but never retun in main string thats why we use the assigning  in the main string ;
}
int main()
{
    string name;
    cout<<"entre your name please : ";
    getline(cin,name);
    re_word(name);
    cout<<"your reverse words in the string is as : ";
    cout<<endl;
    cout<<name;

}

