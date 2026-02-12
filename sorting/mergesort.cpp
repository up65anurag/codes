#include<vector>
#include<iostream>
using namespace std;
// making a fcn for merging the subaArr 
void merge(vector<int>& vec,int st,int mid,int end)
{
    vector<int>temp;
    int i=st,j=mid+1;
    while(i<=mid && j<=end)
    {
        if(vec[i]<=vec[j])
        {
            temp.push_back(vec[i]);
            i++;
        }
        else{
            temp.push_back(vec[j]);
            j++;
        }
    }
    while(i<=mid)
    {
        temp.push_back(vec[i]);
        i++;
    }
    while(j<=end)
    {
        temp.push_back(vec[j]);
        j++;
    }

    // now converting the temp vector to real vector the sorted data ;
    for(int k=0;k<temp.size();k++)
    {
        vec[k+st]=temp[k];
    }
}

// noW THE caling the quick sort fcn recurse ;
void merge_sort(vector<int>& vec,int st,int end)
{
    if(st<end)
    {
        int mid=st+(end-st)/2;
        // left subARRAY appLING THE MERGE SORT 
        merge_sort(vec,st,mid);
        // right subAArya appling the sorting fcn recureSLIY;
        merge_sort(vec,mid+1,end);

        // NOW THE CALLING THE MERGING FCN TO MREGE THE ARRYAS 
        merge(vec,st,mid,end);

    }
}

int main()
{
    vector<int>arr={10,20,3,4,23,4,7,11,23};
    int st=0,end=arr.size()-1;
    merge_sort(arr,st,end);
    cout<<"now the sorted array is as : please wait :  ";
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<",";
    }

}