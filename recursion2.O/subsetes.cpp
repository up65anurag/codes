#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void fcn(vector<int>& orig,vector<int>& temp,int idx,vector<vector<int>>& ans){
    if(idx==orig.size())
    {
        ans.push_back(temp);
        return;
    }
    // for picking at a index vale
    temp.push_back(orig[idx]);
    fcn(orig,temp,idx+1,ans);
    temp.pop_back();
    // foe skiping the ele 
    fcn(orig,temp,idx+1,ans);
}
int main(){
    vector<int>vec={1,2,3};
    vector<vector<int>>ans;
    vector<int>temp;
    fcn(vec,temp,0,ans);
    // for printitng th ele of the ans 2d vec
    for(int i=0;i<ans.size();i++){
        cout<<"{";
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<endl;

        }
        cout<<"}";
    }
}
