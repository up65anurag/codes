#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    string name;
    int marks;
    int roll_no;
};
int main(){
    student s1;
    s1.name="anurag yadav";
    cin>>s1.marks;//taking input from the user 
    s1.roll_no=41;

     student s2;
    s2.name="ANURAG YADAV";
    s2.marks=800;
    s2.roll_no=42;

    cout<<s1.name<<endl;
    cout<<s1.marks;
    cout<<endl;
    cout<<s2.name;
    cout<<endl;
    cout<<s2.marks;
}