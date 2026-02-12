#include<iostream>
using namespace std;
int digoSUM(int matrix[][3],int row)
{
    int sum;
    for(int i=0;i<row;i++)
    { 
        for(int j=0;j<3;j++)
        {
            if(i==j)
            {
                sum+=matrix[i][j];
            }
        }
    }
    return sum;
}
int main()
{ int row=3;
    int matrix[row][3];
    cout<<"elements of the data is as : ";
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>matrix[i][j];
        }
    }
    cout<<"Diagona sum is as  :"<<endl;
    cout<<digoSUM(matrix,row);

  
}