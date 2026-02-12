#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cout<<"entre the siz eog the vector : row and coll ";
    cin>>n>>m;
    vector<vector<int>> matrix(n,vector<int>(m));//row=matrix.size();;coll=matrix[i].size();
    cout<<"entre the ele of the matrix : ";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>matrix[i][j];
        }
    }

    cout<<"the eek ment is as : ";
      for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<matrix[i][j]<<" ,";
        }
    }
 

}

