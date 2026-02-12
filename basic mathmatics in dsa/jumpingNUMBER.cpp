#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool jaa(int n){
    while(n>0){
            int f=n%10;
            n/=10;
            int s=n%10;
            if(abs(f-s)!=1){
               return false;
            }
        }
        return false;
}

vector<int> find(int n){
    vector<int>ans;
    for(int i=0;i<=n;i++){
        int n=i;
        if(jaa(n)==1){
            ans.push_back(n);
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enrtre the number : ";
    cin>>n;
    vector<int>result=find(n);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<",";
    }
}