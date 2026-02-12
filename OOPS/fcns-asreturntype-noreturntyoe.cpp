#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class stu{
    public:
    string name;
    int marks;
    void print(){
        cout<<marks<<" "<<name;
    }
    float avg(int m){
        marks=m;
        float avrage=(m/500);
        return avrage;
    }
};
int main(){
    stu s1;
    s1.name="anurag";
    s1.marks=450;
    s1.print();
    cout<<s1.avg(s1.marks);
}