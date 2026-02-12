#include<iostream>
#include<vector>
using namespace std;
int serch(vector<int>vec)
{
    int n=vec.size();
    int st=1,end=n-1;
    while(st<=end)
    {
        int mid=st+(end-st)/2;
        if(vec[mid]>vec[mid-1]&& vec[mid]>vec[mid+1])
        {
            return mid;
        }
        if(vec[mid-1]<vec[mid])
        {
// left side of the mountain so incresing part there ;
         st=mid+1;
        }
        else
        // mid h woh right side yani decending oreder side h ;
        end=mid-1;
    }
    return -1;
}
int main()
{
//  int n;
//  cout<<"entre the size of the vector ";
//  cin>>n;
//  vector<int>arr(n);
//  cout<<"entre your mountain arrya plese  : ";
//  for(int ele:arr)
//  {
//     cin>>ele;
//  }
//  cout<<"your peak index is present as : pleae wait : "<<serch(arr);

// error aaa raha h user se input lene se ;

   vector<int>arr={10,20,30,60,5,4,3,2};
    cout<<"your peak index is present at the index as : "<<serch(arr);

}
