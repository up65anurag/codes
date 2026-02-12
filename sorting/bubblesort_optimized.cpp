
// Remeber that bubble sort is a stable sorting algorithms ;
#include<iostream>
#include<vector>
using namespace std;
void bub_(vector<int>& vec)
{
    int n=vec.size();
    for(int i=0;i<n-1;i++)
    {
        // take aflag to know the work ;
        bool flag=false;
        for(int j=0;j<n-1-i;j++)
        {
            if(vec[j]>vec[j+1])
            {
                swap(vec[j],vec[j+1]);
                flag=true;
            }
        }
        if(flag==false)
        {
          break;
        }
    }
}
int main()
{
 vector<int>vec={10,20,30,40,5,4,6,2,0};
 bub_(vec);
 cout<<"the sorrted array is as using the bubble optimizal aaaproch is as "<<endl;
 for(int i=0;i<vec.size();i++)
 {
    cout<<vec[i]<<",";
 }
}