#include<iostream>
#include<vector>
using namespace std;
void sort(vector<int>& vec)
{
    int n=vec.size();
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(vec[j]==0)
            {
                swap(vec[j],vec[j+1]); 
            }
        }
    }
    
}
int main()
{
    vector<int>arr={10,30,0,5,0,4,5,6,0,8};
    sort(arr);
    cout<<"the sortesd such as the o are at last index is as : ";
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<",";
    }
    
}