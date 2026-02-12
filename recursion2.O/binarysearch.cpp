// binary searching recursion
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool Bin_search(vector<int>& vec,int ele,int st,int end){

int n=vec.size();
if(st>end){
    return false;
}

    int mid=st+(end-st)/2;
    if(vec[mid]==ele){
        return true;
    }
    else if(vec[mid]>ele){
        
       return Bin_search(vec,ele,st,mid-1);
    }
    else{
         return Bin_search(vec,ele,mid+1,end);
    }
    
    return false;
}
int main(){
    int ele=20;
    vector<int>vecs={10,20,30,40,100};
    cout<<"the ele is present or not as calling the fcn : "<<endl;
    cout<<Bin_search(vecs,ele,0,4);
}