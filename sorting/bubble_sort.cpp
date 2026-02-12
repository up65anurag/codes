#include<iostream>
#include<vector>
using namespace std;
void sort_bub(vector<int>& vec)
{
    int n=vec.size();
    // this loop for number of passes as n-1 in bubble sorting ;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(vec[j]>vec[j+1])
            {
                swap(vec[j],vec[j+1]);
            }
        }
    }
}
int main()
{
    vector<int>arr={10,30,4,5,3,8,6,0,4};
    sort_bub(arr);
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<",";
    }

}
