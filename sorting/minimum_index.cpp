#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int min_index(vector<int>& vec)
{

    int n=vec.size();
    int mini=INT_MAX;
    int count=0;
    for(int i=1;i<n;i++)
    {
       if(vec[i]<mini)
       {
         mini=vec[i];
         count=i;

       }
    }
  return count;
}

int main()
{
    vector<int>arr={10,30,4,6,2,8,5,23,5,90};
    cout<<"minelemnt is present at the index of : "<<min_index(arr);

}