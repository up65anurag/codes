#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool sort(vector<int>& vec,int target,int st,int end)
{
   if(st<=end)
   {
    int mid=st+(end-st)/2;
    if(vec[mid]==target){
        return mid;
    }
    else if(vec[mid]>target){
        return sort(vector<int>& vec,target,st,mid-1);
    }
    else{
        return sort(vector<int>& vec,target,mid+1,end);
    }
   }

   return -1;
   
}

int main(){
    int n;
    cout<<"entre the size of the vec : ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele of the vec : ";
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    int target;
    cout<<"entre the target ele : ";
    cin>>target;
    int st=0,end=n-1;
    cout<<"the searching result is as : "<<endl;
    sort(vec,target,st,end);
}