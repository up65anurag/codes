#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class cricketer{
    public:
    string name;
    float runs;
    // now i making a fcn to print this all data 
    void print(){
        cout<<name<<endl;
        cout<<runs<<endl;
       
    }
};
int main(){
    cricketer c1;
    c1.name="sachin sir";
    c1.runs=120004040;
    c1.print();

}