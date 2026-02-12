// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// vector<int> nge(vector<int>& vec){
//     int n=vec.size();
//     vector<int>ans(n); 
//     stack<int> s;
//     //for reverse treverse 
//     for(int i=n-1;i>=0;i--){
// //removing the ele in stack less then the vec[i]
//         while(!s.empty() && s.top()<vec[i]){
//             s.pop();
//         }
//         if(s.empty()){//there is no nge ele
//             ans[i]=-1;
//             s.push(vec[i]);
//         }
//         else{//top is  the nge 
//             ans[i]=s.top();
//             s.push(vec[i]);

//         }
//     }
//     return ans;

// }

// int main(){
//     vector<int>v={10,100,2,3,55,0,3,2,1,5};
//     vector<int>result=nge(v);
//     for(int ele:result){
//         cout<<ele<<" ";
//     }
// }




#include<iostream>
#include<bits/stdc++.h>
using namespace std;

vector<int> fcn(vector<int>& vec){
    stack<int> s;
    int n =vec.size();
    vector<int>ans(n);
    for(int i=n-1;i>=0;i--){
        while(!s.empty() && vec[i]>s.top())
        {
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
            s.push(vec[i]);
        }
        else{//top of stack is grater then the vec[i]//we want this
            ans[i]=s.top();
            s.push(vec[i]);
        }
    }
    return ans;
}
int main(){
    vector<int>v={10,20,30,2,0,3};
    vector<int>result=fcn(v);
    for(int ele:result){
        cout<<ele<<" ";
    }

}