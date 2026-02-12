// **when a fcn of a parent_class calling in child
//  class with same name and same parameters
// it is a compile type morphisem#
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//parent class 
class animal{
   public:
   void sound(){
    cout<<"animals are sounding:";
   }
};
//child class
class dog:public animal{
    public:
    void sound(){
      cout<<"dogs are souting: ";
    }
};
int main(){
    animal a;
    dog d;
    a.sound();
    cout<<endl<<endl;
    d.sound();
}
