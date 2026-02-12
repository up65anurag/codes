#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int find(vector<int>& vec,int k){
    int n=vec.size();
    int ans=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=vec[j];
            if(sum==k){
                ans++;
            }
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enter the size of the vector :  ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele of the vec : ";
  for(int i=0;i<n;i++){
    cin>>vec[i];
  }
  int k;
  cout<<"entre the number for which we want the sub array sum = k";
  cin>>k;
  cout<<"the number of possible subarrays are as "<<endl;
  cout<<find(vec,k);
}