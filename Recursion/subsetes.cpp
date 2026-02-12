#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void find(vector<int>& vec,vector<int>& ans,int idx){
    int n=vec.size();
    if(idx==n){
        for(int ele:vec){
            cout<<ele<<" ";
        }
        cout<<endl;
        return;

    }

  ans.push_back(vec[idx]);
  //recursively callin g the fcn : for including the values 
  find(vec,ans,idx+1);

  //for excluding 
  ans.pop_back();
  find(vec,ans,idx+1);


}
int main(){
    vector<int>vec={10,30,3};
    vector<int>ans;
    find(vec,ans,0);
}