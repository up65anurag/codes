#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int maze(int cr,int cc,int er,int ec){
// base case 
if(cr==er && cc==ec)
{
    return 1;
}
if(cr>er || cc>ec){
    return 0;
}
    // recursive calls 
    int right_ways=maze(cr,cc+1,er,ec);
    int down_ways=maze(cr+1,cc,er,ec);
    int total_ways = (right_ways + down_ways);//it represents the total possible ways to reach ar er and ec

return total_ways;
}

int main(){
    int m,n;
    cout<<"entre the loctaion of the ele to reach as endr row and end collumn : ";
    cin>>m>>n;
    cout<<"the total possisble ways is as : ";
    int ans=maze(1,1,m,n);
    cout<<ans;
 
}