//here the given matrix is sorted as 
//  1)ele in the rows are in increasing  order for each row
//2) ele in the coll is increasing order of each coll
//so we just do that take the last element of eachb row as mid and caompare the target with it 
//if target==that then result is true and if not to usee chote elemnt toh left me yani coll-- karo or suuse bde ele 
//yani next row mw jan ahoga toh row++ karege ;

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//making the fcn for searching
bool search(vector<vector<int>>matrix,int target){
    int m=matrix.size();
    int n=matrix[0].size();
    int row=0,col=n-1;
    while(col>=0 && row<m){
        if(target==matrix[row][col]){
            return true;
        }
        else if(target<matrix[row][col]){
            col--;
        }
        else{
            row++;
        }
    }

    return false;
}


int main()
{
    int row,coll;
    cout<<"entre the the size of the matrix : ";
    cin>>row>>coll;
    vector<vector<int>>matrix(row,vector<int>(coll));
    cout<<"entre the elements of the matrix : ";
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<coll;j++)
        {
            cin>>matrix[i][j];

        }
    }
    int target;
    cout<<"entre the target ele please for searching :  ";
    cin>>target;
    int result=search(matrix,target);
    if(result==1){
        cout<<"elemnet is present in the matrix.";
    }
    else{
        cout<<"not present .";
    }
}