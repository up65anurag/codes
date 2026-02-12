// in oops when we do as  newobject=object;
// then the copy of the object is assigned to the newobject;
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class car{
    public:
    string name;
    int model;
    car(string s,int m){
        name=s;
        model=m;
    }
    car(){

    }
};

int main(){
    car c1("hyundai",101);
    //making a deep copy of the object c1 in another is_object
     car c2=c1;
    //  shello copy constructor
    car c3(c2);
     cout<<c1.name;
     cout<<endl;
     cout<<c2.name;
     c2.name="anurag";//there is no change in the name of c3 becouse it take
    //   the fake copy of c2 not hte original copy
     cout<<c3.name;
}