#include<iostream>
using namespace std;
int maxrow_sum(int matrix[][3],int row)
{
    int coll=3;
    int maxsum=0;
    for(int i=0;i<row;i++)
    {
        int sum=0;
        for(int j=0;j<coll;j++)
        {
            sum=sum+matrix[i][j];//sum of each rows ;//har row ka sum 0 se hi start hog;
            maxsum=max(maxsum,sum);
        }
    }

    return maxsum;
}
int main()
{
 int row;
 cout<<"entre the row : ";
 cin>>row;
 int matrix[row][3];
 for(int i=0;i<row;i++){
    for(int j=0;j<3;j++){
        cin>>matrix[i][j];
    }
 }
 cout<<"maximum sum of elemnts in a particlra row is as : "<<endl;
 cout<<maxrow_sum(matrix,row);

}