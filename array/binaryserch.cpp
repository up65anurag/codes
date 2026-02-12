#include<iostream>
#include<vector>
using namespace std;

int bi_serch(vector<int>vec,int target)
{
    int n=vec.size();
    int st=0,end=n-1;
    while(st<=end)
    {
      int mid=st+(end-st)/2;
      if(target>vec[mid])
      {
        st=mid+1;
      }
      else if(target<vec[mid])
      {
        end=mid-1;
      }
      else
      {
        return mid;

      }
    }
    return -1;
    
}
int main()
{
    int target;
    cout<<"entre the target element  : ";
    cin>>target;
    int x;
    cout<<"entre the size of vec : ";
    cin>>x;
    vector<int>arr(x);
    cout<<"entre the elements of the array : "<<endl;
    for(int ele:arr)
    {
       cin>>ele;
    }


    cout<<"the serched element is pesent at the index as :"<<endl;
    cout<<bi_serch(arr,target);

}