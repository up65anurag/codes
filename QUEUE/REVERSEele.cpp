//we have given a queue we have to reverse it
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void fcn(queue<int>& q){
    vector<int> vec;
    //as we know we can only accces the ele in queue from the front
    while(!q.empty()){
        vec.push_back(q.front());
        //now delete the front for go forward
        q.pop();
    }
    //after the loop we store the ele of q in the vector
    //no need to revrese just push the ele again in the vector bro no need any thing 
    //becouse q me data piche se jata h toh by defult reverse order me ele store hinge 
    for(int i=vec.size()-1;i>=0;i--){
        q.push(vec[i]);
    }
    //now after the loop q store the reverse order od the intial of it


}
int main(){
    queue<int> qq;
    qq.push(10);
    qq.push(100);
    qq.push(1000);
    qq.push(10000);
    qq.push(100000);
    cout<<qq.front();
    cout<<endl<<endl;

    fcn(qq);//now the ele are reversed 
    //we have to print
    cout<<qq.front();
    cout<<endl<<endl;

}