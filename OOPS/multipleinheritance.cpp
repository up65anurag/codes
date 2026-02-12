#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//one base class have inherit more than one parent class 
class father{
    public:
    string father_name;
    int father_sal;
    
};
class mother{
    public:
    string mother_name;
    string mother_works;
};

class student:public father,public mother{
    public:
    string st_name;
};

int main(){
    student s1;
    s1.father_name="om prakash yadav";
    s1.father_sal=120000;
    s1.mother_name="geeta yadav";
    s1.st_name="anurag yadav";

    cout<<s1.st_name<<endl;
    cout<<s1.mother_name<<endl;
    cout<<s1.father_name<<endl;
    cout<<s1.father_sal<<endl;

}