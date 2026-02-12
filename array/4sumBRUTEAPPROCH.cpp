#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//fcn for returning the result.
vector<vector<int>> sum_(vector<int>& vec,int target){
    
    //sort the vec((tor first .
    sort(vec.begin(),vec.end());
    vector<vector<int>> result;
    int n=vec.size();
    for(int i=0;i<n;i++){
        int sum=0;
         for(int j=i+1;j<n;j++){
             for(int k=j+1;k<n;k++){
                 for(int l=k+1;l<n;l++)
                 {
                    sum+=vec[i]+vec[j]+vec[k]+vec[l];
                    if(sum==target){
                        vector<int> trip={vec[i],vec[j],vec[k],vec[l]};
                        result.push_back(trip);
                    }


                 }
             }
         }
    }

    return result;
}

int main(){
    int n;
    cout<<"entre the size of the data vectors : ";
    cin>>n;
    vector<int> vec(n);
    cout<<"entre the ele of the vector : ";
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    int target;
    cout<<"entre the ele to find the quadrates : ";
    cin>>target;
    vector<vector<int>> result=sum_(vec,target);
    cout<<"the result is as : ";
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" , ";
        }
    }
}