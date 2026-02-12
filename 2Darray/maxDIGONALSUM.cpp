#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int digSUM(int matrix[][3],int row)
{
    int sum=0;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<row;j++)
        {
            if(i==j)
            {
             sum+=matrix[i][j];
            }
            if(i+j==row-1)
            {
                sum+=matrix[i][j];
            }
        }
    }
    //here when we calculate sum of diag0nal we add the middest element two times thats why we have to remove it ;
   int ans=sum-matrix[row-2][row-2];//mid of digo is always == to size -2 the element ;
   return ans;
}
int main()
{
    int size;
    cout<<"entre the size of row  :    ";
    cin>>size;
    int matrix[size][3];
    cout<<"entre the ele please : ";
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            cin>>matrix[i][j];
        }
    }
    cout<<"the diagonal sum of the matrix is as : ";
    cout<<endl;
    cout<<digSUM(matrix,size);

}