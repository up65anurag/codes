#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//making a fcn for the 
void max_hifi(vector<int>vec,int i,int n)
{
    int l=i*2;
    int r=(i*2)+1;
    int largest=i;
    if(l<n && vec[l]>vec[largest])
    {
        largest=l;
    }
    if(r<n && vec[r]>vec[largest])
    {
        largest=r;
    }

    if(largest!=i)
    {
        swap(vec[i],vec[largest]);
    }



}

int main()
{
   
    int i;//entre the node for use the maxheap;
    cout<<"entre the node ";
    cin>>i;
     int n;
    cout<<"entre the size of th vector ";
    cin>>n;
    vector<int>vec(n);
    cout<<"entre the ele";
    for(int i=0;i<n;i++)
    {
        cin>>vec[i];
    }
    max_hifi(vec,i,n);
     cout<<"the sorted element is as "<<endl;
     for(int i=0;i<n;i++)
     {
        cout<<vec[i]<<endl;

     }
    

}

