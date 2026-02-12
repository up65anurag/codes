
// 🧩 What is an 
// Object Pointer in C++?
// An object pointer is a pointer that stores 
// the address of an object of a class.
// 💡Why use object pointers?
// When you want to access or 
// modify objects dynamically (using new keyword).

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class car{
    public:
    string name;
    string model;
    int seater;

};
int main(){
    car c1;
    c1.name="hundayi";
    c1.model="8y34iu";
    c1.seater=5;
    // making the object pointer;
    // so as we know thta for 0bject claas is the data type
    car*ptr=&c1;
    cout<<ptr;
    cout<<endl;
    cout<<(*ptr).name;
    (*ptr).name="anuragi";
    cout<<endl;
    cout<<(*ptr).name;
}
