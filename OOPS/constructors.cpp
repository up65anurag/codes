// 🧩 Main purpose of a constructor:
// It is used to initialize the object — that means 
// setting the initial values for the object’s data members.

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class car{
    public:
    string name;
    int price;
    int model_no;

    // constructor ek fcn h uska wahi 
    // naam hota h jo uske class ka hota h
    // iska koi return type nahi hota h

    // constructor
    car(string s,int p,int m){

       name=s;
       price=p;
       model_no=m;
    }

};

int main (){
    //making a object
      // car SEXY;
    //for intitling we do as 
    // cout<<"entre the car name: ";
    // cin>>SEXY.name;
    // cout<<endl;

    // 2)approach to initializer object's
 car c1("audi",120000,101);
 car c2("honda city",240000,102);
 cout<<c2.name;
 cout<<endl;

    cout<<c1.name;
    cout<<endl;
   
}