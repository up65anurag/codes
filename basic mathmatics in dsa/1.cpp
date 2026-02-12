#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void mid(vector<int>& vec){
    int n=vec.size();
    cout<<vec[n/2];
    cout<<endl;
    cout<<vec[(n-1)/2];
    return;
    
}
vector<int> merge(vector<int>& vec1,vector<int>& vec2){
    vector<int>result;
    int i=0;
    while(i<vec1.size() && i<vec2.size()){
        result.push_back(vec1[i]+vec2[i]);
        i++;
    }
    
}
int main(){
    vector<int>v1={10,20,30};
    vector<int>v2={40,50,60};
    vector<int>ans=merge(v1,v2);
    mid(ans);
    

    
}