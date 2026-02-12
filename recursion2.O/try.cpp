#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void print(vector<char>& vec){
    int n=vec.size();
    for(int i=0;i<n;i++){
        cout<<vec[i]<<endl;
    }
}
int main(){
    vector<char>arr={'a','b','c'};
  print(arr);
  cout<<"endl"<<endl;
  arr.push_back('A');
  cout<<endl;
  print(arr);
}