#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class scooty{
    public:
    int top;
    int milage;

};
class bike :public scooty{//means in bike class the attributes of scooty works

    public:
    int gear;
};

int main(){
    bike b;
    b.top=120;
    b.milage=45;
    b.gear=4;

    cout<<b.gear;


}