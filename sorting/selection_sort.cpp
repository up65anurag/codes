#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void selection_sort(vector<int>& vec)
{
    int n=vec.size();
     for(int i=0;i<n-1;i++)  //number of passes for the sorting ;
    {
        int mi=INT_MAX;
        int mindex=-1;
        for(int j=i;j<n;j++)
        {
            if(vec[j]<mi)
            { 
                mi=vec[j];
                mindex=j;
            }
        }
        // we have to swap the ith element wtih the mindex elemnt ;
        swap(vec[i],vec[mindex]);
    }
}
int main()
{
    vector<int>arr={10,11,23,4,5,0,23,6,5};
    selection_sort(arr);
     for(int i=0;i<arr.size();i++)
     {
        cout<<arr[i]<<",";
     }

}

