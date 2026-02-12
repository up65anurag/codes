
#include<iostream>
#include<vector>
using namespace std;
void insert_sort(vector<int>& vec)
{
    int n=vec.size();
    for(int i=0;i<n-1;i++) //number of passes decides here ;
    {
        int j=i+1;
        while(j>=1 && vec[j]<vec[j-1] )  //this loop is use to arranhge the upcoming small ele towards intial side by sawping ;
        {
            swap(vec[j],vec[j-1]);
            j--;
        }
        
    }
}

int main()
{
    vector<int>arr={10,20,3,0,7,6,5,8,3};
    insert_sort(arr);
    cout<<"the sorted data is as : ";
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<",";
    }
}
