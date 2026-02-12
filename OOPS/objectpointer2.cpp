#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class car{
    public:
    string name;
    int price;

};

void change(car* ptr)
{//in plac3e of (*ptr).   we use ptr->
ptr->name="payal raghuvanshi";
}

int main(){
    car c1;
    c1.name="anurag yadav";
    c1.price=102;
    cout<<c1.name;
    cout<<endl;
    change(&c1);
    cout<<c1.name;
}



// you can use as (*ptr).attribte="data"  
// iskijahag pe aap aise bi likh skte hain
// ptr->attribute=datra;
