#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cout<<"entr the length of the vector: ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the element of the vector : ";
    for(int &ele:vec)
    {
        cin>>ele;
    }
   int st=0,end=n-1;
   while(st<=end)
   {
    swap(vec[st],vec[end]);
    st++;
    end--;
   }
    
    cout<<"now the reverse array is as : ";
    for(int ele:vec)
    {
        cout<<ele<<",";
    }
}
