#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    cout<<"entre the string please : ";
    getline(cin,str);
    // SABse PahLe to revere of the string nikLl LeTe h;
    //remeber that reverse fcn not retun any thing so we not asssign we have to make a copy of the original string thn just reverse thst parat;
    string re=str;
    //now ham copy element par laga dete h reverse ;
    reverse(re.begin(),re.end());
    if(str==re)
    {
        cout<<"valid palindrome";
    }
    else
    cout<<"not palindrome ";
}
