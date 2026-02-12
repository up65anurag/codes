#include<iostream>
#include<bits/stdc++.h>
using namespace std;

vector<int> find(vector<vector<int>>& vec){
    int n = vec.size(); // square matrix
    vector<int> result;

    int re_ele = -1, mis_ele = -1;
    int csum = 0;

    unordered_set<int> s;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            csum += vec[i][j];

            if(s.find(vec[i][j]) != s.end()){
                re_ele = vec[i][j]; // duplicate found
            }
            s.insert(vec[i][j]); // always insert after checking
        }
    }

    int x = n*n; // total numbers from 1 to x
    int asum = x * (x + 1) / 2;
    mis_ele = (asum - csum) + re_ele; // missing number formula

    result.push_back(re_ele);
    result.push_back(mis_ele);
    return result;
}

int main(){
    int n;
    cout<<"Enter the size of the square matrix: ";
    cin>>n;
    vector<vector<int>> mat(n, vector<int>(n));
    cout<<"Enter the elements of the matrix: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    vector<int> result=find(mat);
    cout<<"The repeated element and the missing element are: ";
    for(int ele:result){
        cout<<ele<<endl;
    }
}
