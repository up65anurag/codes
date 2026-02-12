#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"entre the string : ";
    getline(cin,str);
    string sub_str;
    cout<<"entre the substring here : ";
    getline(cin,sub_str);
    //to delete the substring in the string use .erase() fcn;
    // str.erase(start,end);
    // start=ist index of the substring =find fcn se 
    //end=length of the substring ;
    int end=sub_str.length();//length of the substring ;
    int start=str.find(sub_str);
    str.erase(start,end);//delete fcn ka use kart hue for the substring deletion;
    cout<<str;



}