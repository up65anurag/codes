#include <iostream>
#include <bits/stdc++.h>
using namespace std;

vector<int> fcn(vector<int>& vec) {
    stack<int> s;
    int n = vec.size();

    for (int i = 0; i < n; i++) {
        // If stack empty or current not equal to top, push
        if (s.empty() || s.top() != vec[i]) {
            s.push(vec[i]);
        } 
        else {
            // if current == top, skip all duplicates and pop top
            while (i < n && vec[i] == s.top()) i++;
            s.pop();
            i--; // step back one index because for loop will increment it
        }
    }

    // Convert stack -> vector in reverse order
    int x = s.size();
    vector<int> result(x);
    for (int i = x - 1; i >= 0; i--) {
        result[i] = s.top();
        s.pop();
    }

    return result;
}

int main() {
    vector<int> vec = {10,10,10,11,12,20,20,13,15};
    vector<int> ans = fcn(vec);

    for (int ele : ans) {
        cout << ele << " ";
    }
    cout << endl;
}
