#include<iostream>
using namespace std;
int digSUM(int matrix[][3],int row)
{
    int sum=0;
    for(int i=0;i<row;i++)
    {
        sum+=matrix[i][i];//primary ele ts ka sum aa gay 
        if(i!=row-1-i)//mid of dig ko chon ke bani sare sec dingo ka sum mil gaya h;
        {
           sum+=matrix[i][row-1-i];
        }
    }
    return sum;
}
int main()
{
    int size;
    cout<<"entre the size of the square matrix : ";
    cin>>size;
    int matrix[size][3];
    cout<<"entre the ele : ";
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            cin>>matrix[i][j];
        }
    }
    cout<<"dig sum is as : ";
    cout<<endl;
    cout<<digSUM(matrix,size);

}