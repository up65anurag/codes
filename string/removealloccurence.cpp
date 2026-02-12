#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<":entre the string plese : ";
    getline(cin,str);
    string sub_str;
    cout<<"entre the sub_sting : ";
    getline(cin,sub_str);
    while((str.length()>0) && (str.find(sub_str)<str.length()))
    {
       str.erase(str.find(sub_str),sub_str.length());
    }
    cout<<"now the all occcurence of the sub str is deledte from the string : ";
    cout<<endl;
    cout<<str;

   
}
