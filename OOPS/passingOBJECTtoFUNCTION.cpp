// remeber that clase are the user defined data types 
// 1)->jis tarah se ham kisis variable ko fcn me daaalte h usii tarah hamara 
// user defined data type bhi jata h as pass by __valuelessfor making it pass by referencewe have to 
// use & sign at the class name in the fcn we want 
// example
// class car{

// };
// now we make a fcn as 
// void change(car& c)
// {
//     c.name='anurag yadav';
// so it is pass by reference

// }

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class car{
    public:
    string name;
    int price;
    int speed;
    int sheeter;
};
class customer{
    public:
    string cust_name;
    int id;
};

void print(car c){
    cout<<c.name<<endl;
    cout<<c.price<<endl;
    cout<<c.speed;
    cout<<endl;
    cout<<c.sheeter;
}

int main(){
    car c1;
    c1.name="AUDI";
    c1.price=12000;
    c1.speed=200;
    c1.sheeter=5;


    car c2;
    c2.name="skoda";
    c2.price=24000;
    c2.speed=300;
    c2.sheeter=6;

    print(c1);
    cout<<endl<<endl;
    print(c2);


}