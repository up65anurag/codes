//jab kabhi bhi koi user constructor me rakhne wale variabkle ka
// wahi naam rakgh de jo woh class ke attributes 
// ka rkhta h toh same ho jayemgge
// toh use identfy karwane ke liye 
// this keyword ka use karte hai
// foe specify the class attribue in the constructor
//  when the constructoe and class name is declare same as 


#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class cricketer{
    public:
    string name;
    int runs;
    //constructor
    cricketer(string name,int runs){
       
       this->name=name;
        this->runs=runs;
    }
};
int main(){
  cricketer c1("kl ral",240000);
  cricketer c2("Rohit sharma",280000);
  cout<<c1.name<<endl;
  cout<<c1.runs;
  cout<<endl<<endl;
   cout<<c2.name<<endl;
  cout<<c2.runs;
    
}