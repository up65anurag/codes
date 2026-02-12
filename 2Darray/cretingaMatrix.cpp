#include<iostream>
using namespace std;
int main()
{
    //declaration of matrix
    int matrix [4][3]={{1,3,4},{20,40,50},{33,44,55},{90,80,60}};
    //matrix  me rows and coll both have to declare
    int rows=4;
    int columns=3;

    //how to access the elements of the 2d array or matrix;

  //to access the data od 2d we have to give row and column number of that data
  cout<<matrix[3][2];
  cout<<endl;
  cout<<matrix[2][2];
  cout<<endl<<endl;
  //remember that if x m number of rows then 0......to m-1 rows 
  //and if n is the number of columns then 0 to........n-1 numbers of columns

// we apply loops for the accessing elements in the 2d array;
for(int i=0;i<rows;i++)//is tands for row number 
{
    for(int j=0;j<columns;j++)// j stands for the column number ;
    {
        cout<<matrix[i][j]<<"   ";

    }
}


}