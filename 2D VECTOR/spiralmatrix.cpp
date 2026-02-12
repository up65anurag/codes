#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//fcn for trev the element of the matrix;
//we want to return an linear vector which store all the data of the spiral matrix;
vector<int> search(vector<vector<int>>matrix){
    vector<int>result;//isme hi stroe karege ooutput ko;
    int m=matrix.size();
    int n=matrix[0].size();
    int srow=0,erow=m-1;
    int scol=0,ecol=n-1;
    while(srow<=erow && scol<=ecol){
     //top
       for(int j=scol;j<=ecol;j++)
       {
          result.push_back(matrix[srow][j]);

       }
     //right
      for(int j=srow+1;j<=erow;j++)
       {
          result.push_back(matrix[j][ecol]);

       }
       //bootom
      for(int j=ecol-1;j>=scol;j--)
       {
         if(srow==erow)
         {
          result.push_back(matrix[erow][j]);
         }
       }
     //left
      for(int j=erow+1;j>srow;j--)
       { if(scol==ecol)
         {
          result.push_back(matrix[j][scol]);
       }
       }

       srow++,erow--,scol++,ecol--;
    }
 return result;
}



int main()
{
   int row,coll;
   cout<<"entre the size of the vector matrix:  ";
   cin>>row>>coll;
   vector<vector<int>>matrix(row,vector<int>(coll));
   cout<<"entre the ele of the matrix;  ";
   for(int i=0;i<row;i++)
   {
      for(int j=0;j<coll;j++)
      {
         cin>>matrix[i][j];
      }
   }
   cout<<"now the result for the  spiral matrix is as "<<endl;
   vector<int>result=search(matrix);
   for(int ele:result){
      cout<<ele<<" ,";
   }
}