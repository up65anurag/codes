#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fcn(vector<int>& vec){
    int n=vec.size();
    stack<int> s;
    int max_a=0;
    for(int i=0;i<=n;i++){
        while(!s.empty() && (i==n||vec[s.top()]>=vec[i]) ){
            int height=vec[s.top()];
            s.pop();
            int width;
            if(s.empty()){
                width=i;
            }
            else{
                width=i-s.top()-1;
            }
            max_a=max(max_a,height*width);
        }
        s.push(i);
    }
    return max_a;
}
int main(){
    vector<int>v={10,20,30,40,5,2,50};
    cout<<fcn(v);
    return 0;
}













