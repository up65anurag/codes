// Encapsulation = Data hiding + Controlled access
// Or simply — “Don’t give direct access to your 
// data; give controlled gates (methods) to use it.” 🔒

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class student{
    private:
    int marks;
    public:
    void setmarks(int m){
        marks=m;
    }
   int getmarks(){
    return marks;
   }
};

int main(){
    student s;
    s.setmarks(45);
    cout<<s.getmarks();
}