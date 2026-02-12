#include<iostream>
using namespace std;
int main()
{
 int m,n;
 cout<<"entre the size of the matrix : ";
 cin>>m>>n;
 int matrix [m][n];
 cout<<"entre the elemnets of the matrix :  ";
 for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>matrix[i][j];
    }
 }

 //printing the elements of the matrix;

for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cout<<matrix[i][j]<<" ";
    }
    cout<<endl;
 }

}