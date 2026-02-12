#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void modi(vector<int>& vec){
    int n=vec.size();
    int pos=0;
    for(int i=0;i<n;i++){
        if(vec[i]!=0){
            swap(vec[i],vec[pos]);
            pos++;
        }
    }
}
int main(){
    int n;
    cout<<"entre the size og the vec : ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele :";
    for(int i=0;i<vec.size();i++){
        cin>>vec[i];
    }
    modi(vec);
    cout<<"now the desired ans is as :";
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }
}
