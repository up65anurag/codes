#include<iostream>
#include<vector>
using namespace std;
int serch(vector<int>vec)
{
    int n=vec.size();
    // if size is 1 then that element is the ans ;
    if(n==1)
    {
        return vec[0];
    }
    int st=0,end=n-1;
    while(st<=end)
    {
    int mid=st+(end-st)/2;
    // edge cases ;
    if(mid==0&& vec[0]!=vec[1])
    {
        return vec[mid];
    }
     if(mid==n-1&& vec[n-1]!=vec[n-2])
    {
        return vec[mid];
    }
    // main theme of the problem
    // agr mid even ho 
    if(mid%2==0)
    {
        // jidhar duplicate ho mid ka udhar hi serch karo
        if(vec[mid]==vec[mid-1])
        {
         end=mid-1;
        }
        else
        {
            st=mid+1;
        }
    }
    else
    {
        // agr oddd ho toh jidhat mid ka dupicvate uske oppositr me serching ;
        if(vec[mid]==vec[mid-1])
        {
            st=mid+1;
        }
        else
        {
            end=mid-1;

        }
    }
    }
}
int main()
{
    vector<int>arr={10,10,20,20,30,40,40,48,48};
    cout<<"single elemnt is as :  "<<serch(arr);
}
