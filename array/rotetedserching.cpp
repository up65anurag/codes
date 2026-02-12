// roteted soerted ka main concept yeh h ki mid ke ek na ek yataf kinsub array sorted hin hoti h';
#include<iostream>
#include<vector>
using namespace std;
int serch(vector<int>vec,int target)
{
    int n=vec.size();
    int st=0,end=n-1;
    // appling binary serching ;
    while(st<=end)
    {
        int mid=st+(end-st)/2;
        // yeh jav hamara mid elemnt hin target ho jaye ;
        if(target==vec[mid])
        return mid;
// agr aisa nahi hota htoh ham sub sorted aaayr me lagayebge serching ;
    //    agr left wala mid se sorted ho toh
    if(vec[st]<=vec[mid])
    {
        if(target>=vec[st]&& target<vec[mid])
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
        if(target>vec[mid]&& target<=vec[end])
        {
            st=mid+1;
        }
        else
        {
           end=mid-1;
        }
    }

    }
    // agr elemnt not present in the array so -1 ;
    return -1;
}

int main()
{
    int target=0;
    vector<int>arr={10,20,30,40,50,0,1,2,3,4};
   cout<<"your serching element result is such as :  please wait   :  ";
   cout<<serch(arr,target);
    
}