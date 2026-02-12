#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> find(vector<int>& vk){//the data in the vector is from the i to n all natural number ;
    vector<int>result;
    int n=vk.size();
    int csum=0;
    int rep_ele;
    //for the repeted ele 
    for(int i=0;i<n;i++){
        csum+=vk[i];
        for(int j=i+1;j<n;j++){
            if(vk[i]==vk[j]){
                rep_ele=vk[i];
               result.push_back(rep_ele);
               break;
            }
        }
    }


//for missing ele;=asum-csu
//as the data is from the 1 to n natural numbers 
int asum= n*(n+1)/2;
int mis_ele=(asum-csum+rep_ele);
result.push_back(mis_ele);

    return result;
}

int main(){
    int n;
    cout<<"entre the size of the vector ";
    cin>>n;
    vector<int>ram(n);
    cout<<"entre the ele :  ";
    for(int i=0;i<n;i++){
        cin>>ram[i];
    }

    vector<int>res=find(ram);
    cout<<"the reepeted ele is as "<<endl;
    for(int ele:res){
        cout<<ele<<endl;
    }

}