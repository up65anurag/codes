#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fcn(vector<int>& vec){
    int n=vec.size();
    vector<int> leftmax(n);//storing the left max of each ele
    leftmax[0]=vec[0];
    for(int i=1;i<n;i++){
        leftmax[i]=max(leftmax[i-1],vec[i]);
    }

    vector<int> rightmax(n);//storing the right max of each ele
    rightmax[n-1]=vec[n-1];
    for(int j=n-2;j>=0;j--){
        rightmax[j]=max(rightmax[j+1],vec[j]);//storing the right max of each
    }
    //we have to know that at each index water trap is the 
    // trap[i]=min(leftmax[i],rightmax[i])-vec[i];
    vector<int>trap(n);
    for(int i=0;i<n;i++){
        trap[i]=min(leftmax[i],rightmax[i])-vec[i];
    }
    //now the sum of total trap is the ans
    int sum=0;
    for(int ele:trap){
        sum+=ele;
    }
    return sum;
    

}
int main(){
    int n;
    cout<<"entre the number of ele of the vec :";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele of the vec:";
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    cout<<"the trap water is as :"<<fcn(vec);
}