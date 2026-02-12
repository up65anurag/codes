#include<iostream>
#include<string>
using namespace std;
int main()
{
string str;
cout<<"entr the string : ";
getline(cin,str);
int n=str.length();
int st=0,end=n-1;
while(st<end)
{
    swap(str[st],str[end]);
    st++;
    end--;
}
cout<<str;
cout<<endl;
for(int i=0;i<n;i++)
{
    cout<<str[i]<<endl;
}


}