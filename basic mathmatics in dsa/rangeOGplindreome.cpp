#include <iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> arm(int low, int high)
{
    vector<int> ans;
    for (int i = low; i <= high; i++) {
        int n = i;
        // int digits = 0;
        int temp = n;
        // while (temp > 0) {
        //     digits++;
        //     temp /= 10;
        // }
        int digits=to_string(temp).length();    
        int sum = 0;
        temp = n;
        while (temp > 0) {
            int dig = temp % 10;
            sum += pow(dig, digits);
            temp =temp/10;
        }
        if (sum == n)
            ans.push_back(n);
    }
    return ans;
}

int main()
{
    int low;
    cout<<"entre the low: ";
    cin>>low;
    int hig;
    cout<<"ente the value of hig: ";
    cin>>hig;
    vector<int> result = arm(low, hig);
    for (int num : result)
        cout << num << " ";
    cout << endl;
}
