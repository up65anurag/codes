#include<iostream>
#include<bits/stdc++.h>//is ko lena hi lena h sab library ko use kar lega .
using namespace std;
int collSUM_(int matrix[][3],int row)
{
    int maxsum=0;
    for(int i=0;i<3;i++)//loop for indicating each column ;//yaHa ham coll ke max sum ko nikKl raHe 
    {
       int sum=0;
       for(int j=0;j<row;j++)
       {
        sum+=matrix[j][i];
        maxsum=max(maxsum,sum);
       }
    }
    return maxsum;
}

int main()
{
    int row;
    cout<<"entre the row size : ";
    cin>>row;
    int matrix[row][3];
    cout<<"elements of matrix please give sir : ";
    for(int i=0;i<row;i++)//data ko row wise hi liYa h;
    {
        for(int j=0;j<3;j++)
        {
            cin>>matrix[i][j];
        }
    }
    cout<<"the maxsum of coll is as : "<<endl;
    cout<<collSUM_(matrix,row);
}