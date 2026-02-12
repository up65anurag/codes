#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//fcn for giving the sol.
vector<int> twosum(vector<int>& vec,int target){
    int n=vec.size();
    //taking a empty vector storing the sol.
    vector<int>result;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(vec[i]+vec[j]==target){
                //we want the i and j pairs as result 
                result.push_back(i);
                result.push_back(j);
            }
        }
    }
    return result;
}
int main(){
    int n;
    cout<<"entre the size of the vector";
    cin>>n;
    vector<int>Anu(n);
    cout<<"entre the ele in the vector";
    for(int i=0;i<n;i++){
        cin>>Anu[i];
    }
    int target;
    cout<<"entre the target ele : ";
    cin>>target;
    //call the fcn and store the vector of result .
    vector<int>result=twosum(Anu,target);
    cout<<"the pair is as : ";
    for(int ele:result){
        cout<<ele<<endl;
    }
}