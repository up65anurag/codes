//dynamic alloction is means 
// bina kisis vraibale ke nabayete 
// hi ksis valur ko declare 
// kar dena using the poinetr 

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class car{
    public:
    string name;
    int age;
    car(string str,int a){
        name=str;
        age=a;
    }

};
int main(){
    car c1("anurag yadav",22);

    // dynamicaly declaring 
    car* c2=new car("payal raghuvanshi",22);//c2 is not hte object it is a pointer 
    cout<<c1.name<<endl;
    cout<<c2->name;

}