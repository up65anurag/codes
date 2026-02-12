#include<iostream>
#include<utility>//to return pair we use utility library;
using namespace std;
pair<int,int> linear(int matrix[][3], int row,int target)//whenever we pass an 2d array in fcn we have to declare row especially while coll is given direct in square bracket;
{
    int coll=3;
    for(int i=0;i<row;i++)

    {
        for(int j=0;j<coll;j++)
        {
            if(target==matrix[i][j])
            {
                return {i,j};
            }
        }
    }

    return {-1,-1};

}
int main()
{

    int row;
    cout<<"entre the number of rows in  matrix :   ";
    cin>>row;
    int matrix[row][3];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>matrix[i][j];
        }
    }
    int target=20;
    cout<<"the searching opr^n give us  :";
    cout<<endl;
    pair<int,int> result=linear(matrix,row,target);//to store the result of pair we use pair<int,int> result;
    if(result.first==-1)
    {
        cout<<"element is not present ";
    }
    else
    {
        cout<<"element is present at row: "<<result.first<<"   "<<"at column : "<<result.second;
    }
}