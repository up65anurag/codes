#include<iostream>
#include<vector>
using namespace std;
//making a fcn foe the finding pivot element updated indx after comparing all the smaller element of the pivot 
int partition(vector<int>& vec,int st,int end)
{
    int pi_ele=vec[end],idx=st-1;
    for(int j=st;j<end;j++)
    {
        if(vec[j]<=pi_ele)//setting all the smaller values comprae to pivot towards intial subayys using idx pointer ;
        {
           idx++;//making a coreect indx of idx bevose intially it as st-1;means at -1 index ;
           swap(vec[j],vec[idx]);
        }
    }
    idx++;//when all the smaaaler element are loctaed then the positon of the pivo tele is as the last smaller value idenx ++;
    swap(vec[end],vec[idx]);//swa[ing the pivot to theri coreect position ;]
    return idx;//as partion fcn is used to retunt the index of the pivot element after partiononing ;

}

// now making the fcn for the sorting 
void quick_sort(vector<int>& vec,int st,int end)
{
    if(st<end)
    {
        int pivIdx=partition(vec,st,end);//idx of the pivot element ;
        quick_sort(vec,st,pivIdx-1);//left half 
        quick_sort(vec,pivIdx+1,end);//right half 

    }
}

int main()
{
    vector<int>arr={10,30,4,55,4,3,7,11,2,10};
    int st=0,end=arr.size()-1;
    quick_sort(arr,st,end);
    cout<<"now the sorted array is as : plese wait :: ";
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<",";

    }
}



