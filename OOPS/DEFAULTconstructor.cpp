// whenever you create a constructor always make adefault constructor
// to support the old version of the initialization
// **constructor me kya kya lena h hammer class
//  ke attribute me se woh  Aapke upar hain bro

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class car{
    public:
    string name;
    int price;
    string model_name;

    // constructor
    car(string s,int p,int m){
        name=s;
        price=p;
        model_name=m;
    }
    // default constructor
    car(){

    }
};
int main(){
    // classical approach to intailsize the 
    car c1;
    c1.name="audi";
    c1.price=1200000;
    c1.model_name=101;
  
    car c2("Hyundai",2400000,202);

    cout<<c1.name;
    cout<<endl;
    cout<<c2.name;

}
