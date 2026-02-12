#include<iostream>
#include<bits/stdc++.h>
#include<vector>
using namespace std;
//making fcn foe the collumn serch for the poarticular row 
bool serch(vector<vector<int>>matrix,int target,int midrow)
{
    int n=matrix[0].size();
      int st=0,end=n-1;
    while(st<=end)
         {
        int mid=st+(end-st)/2;
        if(target==matrix[midrow][mid])
        {
            return true;
        }
        else if(target>matrix[midrow][mid])
        {
            st=mid+1;
        }
        else{
            end=mid-1;
        }
    }

    return false;

}


//making the fcn for the selecting the desired row )
bool two_ser(vector<vector<int>>matrix,int target)
{
    int m=matrix.size();
    int n=matrix[0].size();
    int str=0,endr=m-1;
    while(str<=endr)
    {
        int midr=str+(endr-str)/2;
        if( target>=matrix[midr][0] && target<=matrix[midr][n-1])
        {
            return serch(matrix,target,midr);
        }
        else if(target>matrix[midr][n-1])
        {
            str=midr+1;
        }
        else{
            endr=midr-1;
        }
    }

    return false;
}


int main()
{
    int row;
    cout<<"enter the row of the matrix  :  ";
    cin>>row;
     int coll;
    cout<<"enter the coll of the matrix :  ";
    cin>>coll;
    vector<vector<int>>matrix(row,vector<int>(coll));
    cout<<"entre the elements in the matrix:  ";
    cout<<endl;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<coll;j++)
        {
            cin>>matrix[i][j];

        }
    }

int target;
cout<<"entre the element for serching :";
cin>>target;
cout<<"the target serched in thr matrix reult isa s :"<<endl;
int result=two_ser(matrix,target);
if(result==1)
{
    cout<<"ele is present in th matrix : ";
}
else
{
    cout<<"not present sir : ";
}


}






































// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) 
//     {
//         int m=matrix.size();
//         int n=matrix[0].size();
//         //finding the tahe target row
//         int str=0;
//         int endr=m-1;
//         while(str<=endr)
//         {
//             int midr=str+(endr-str)/2;
//             if(target>=matrix[midr][0] && target<=matrix[midr][n-1])
//             {
//                 int st=0,end=n-1;
//                 while(st<=end)
//                 {
//                     int mid=st+(end-st)/2;
//                     if(target==matrix[midr][mid])
//                     {
//                         return true;
//                     }
//                     if(target>matrix[midr][mid])
//                     {
//                         st=mid+1;
//                     }
//                     if(target<matrix[midr][mid])
//                     {
//                         end=mid-1;
//                     }
//                 }
//             }

//             if(target<matrix[midr][0])
//             {
//               endr=midr-1;
//             }

//             if(target>matrix[midr][n-1])
//             {
//                 str=midr+1;
//             }

//         }

//         return false;
//     }
// };