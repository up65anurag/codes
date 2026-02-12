#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> find(vector<int>& vec){
    int n=vec.size();
    vector<int>result;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(vec[i]+vec[j]+vec[k]==0){
                    if(i!=j && i!=k && j!=k){
                        result.push_back(vec[i]);
                        result.push_back(vec[j]);
                        result.push_back(vec[k]); 
                    }
                }
            }
        }
    }
    return result;

}
int main(){
    int n;
    cout<<"enter the size of the vector : ";
    cin>>n;
    vector<int>Nitesh(n);
    cout<<"entre the ele of the vector : ";
   for(int i=0;i<n;i++){
    cin>>Nitesh[i];
   }
   vector<int>result=find(Nitesh);
   cout<<"the triplets are as : ";
   for(int ele:result){
    cout<<ele<<" ,";
   }

}