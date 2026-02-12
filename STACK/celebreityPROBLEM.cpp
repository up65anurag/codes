/* if the top of the ele is not knowing the below and
 the below must be know the top so the top is the 
 celebrity  as for knowing ==1 and for not knowing is as==0*/
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//fcn here
int fcn(vector<vector<int>>& vec,int n){
    stack<int> s;
    for(int i=0;i<n;i++){
        //pushing all the data in the stack from the 0 to n-1
        s.push(i);
    }
    while(s.size()>1){
        int v1=s.top();
        s.pop();
        int v2=s.top();
        s.pop();
        if(vec[v1][v2]==0){//means the top v1 is not knowing the below v2
            s.push(v1);//maybe v1 celebrity
        }

        else if(vec[v2][v1]==0){
            s.push(v2);//may be celebrity
        }
    }
    if(s.empty()){
        return -1;//no celebrity
    }
    int potential=s.top();//when only the one data remaining
    for(int j=0;j<n;j++){
        if(vec[potential][j]==1){
            return -1;//no celebrity
        }
    }
    for(int i=0;i<n;i++){
        if(i==potential) continue;//same ele not compre to itself
        if(vec[i][potential]==0){
            return -1;//no celebrity
        }
    }
    //after the cases means the potential is the celebrity
    return potential;
}
int main(){
    int m;
    cout<<"entre the rows :";
    cin>>m;
    int n;
    cout<<"entre the columns: ";
    cin>>n;
    vector<vector<int>>vec(m,vector<int>(n));
    cout<<"entre the ele of the matrix";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>vec[i][j];
        }
    }
    cout<<"celebrity is as : "<<fcn(vec,3);

}
