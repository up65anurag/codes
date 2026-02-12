// stair path 1(given data is to reach the strep n giving  samples as 1 amd 2 and 3)
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int ways(int n){
    //as steps will be either 1 or 2
    if(n==1 || n==2){
        return n;
    }
    if(n==3){
        return 4;
    }
    return ways(n-1)+ways(n-2)+ways(n-3);
   }

   int main(){
    int n;
    cout<<"entre the number of stair :  ";
    cin>>n;
    cout<<"the total possible ways to reach atb ground using 1 or 2 or 3 steps at a time is << ";
    cout<<ways(n);
   }