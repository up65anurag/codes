#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void tower(int n,char source,char helper,char destination){

    // making the base case 
    if(n==0){
        return;//means all the disk are settled down on the right postion.
    } 


    // first we have to put the n-1 disks at the helper 
    tower(n-1,source,destination,helper);
    // we  just putting the nth disk on the destination directly .
    cout<<source<<" -> "<<destination;
    cout<<endl;
    // now we have to do the helper of the disks on the destinaion.
    tower(n-1,helper,source,destination);

}
int main(){
    int n;
    cout<<"entre the number of disk : ";
    cin>>n;
    char source,helper,destination;
    cout<<"entre your source  : ";
    cin>>source;
    cout<<"entre your helper  : ";
    cin>>helper;
    cout<<"entre your destination  : ";
    cin>>destination;

    cout<<"this your slon  for the tower of hanoi : "<<endl;
    tower(n,source,helper,destination);
cout<<endl;
cout<<endl;
// int min_steps=2^n -1;
// cout<<"the minimum numer of steps for the tower of hanoi is : ";
// cout<<min_steps;
}
