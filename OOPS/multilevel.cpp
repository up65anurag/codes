#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class person{
    public:
    string name;
    int age;

};
class student:public person{
    public:
    string st_id;
};
class topper:public student{
    public:
    int max_marks;
};

int main(){
    topper t1;
    t1.max_marks=598;
    t1.age=22;
    t1.name="anurag yadav";
    t1.st_id="b010";

    cout<<t1.st_id<<endl;
    cout<<t1.max_marks<<endl;
    cout<<t1.name<<endl;

}