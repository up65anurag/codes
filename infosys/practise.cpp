// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void fcn(string str){
//     int n=str.size();
//     string rev="";//empty string taken 
//     for(int i=n-1;i>=0;i--){
//         rev+=str[i];
//     }
//     if(str==rev){
//         cout<<"string is palindrome:: "<<endl;
//     }
//     else{
//         cout<<"not palindrome:: "<<endl;
//     }
// }
// int main(){
//     string s;
//     cout<<"entre the string :: ";
//     getline(cin,s);
//     fcn(s);
// }

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int a=0;
//     int b=1;
//     int n;
//     cout<<"entre the terms you want the fibonacii series ::";
//     cin>>n;
//     cout<<a<<endl;
//     cout<<b<<endl;
//     for(int i=2;i<n;i++){
//         int c=a+b;
//         cout<<c<<" ";
//         a=b;
//         b=c;
        
//     }
// }

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int fcn(int n){
    if(n==1){
        return 1;
    }
    return n*fcn(n-1);
}
int main(){
    int n;
    cout<<"entre thye trems ypou want the gactorial::";
    cin>>n;
    cout<<"fact of num is as :: "<<fcn(n);
}