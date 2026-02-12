
#include <iostream>
#include <vector>
using namespace std;

vector<int> find(vector<int>& vec) {
    vector<int> ans;
    for (int i = 0; i < vec.size(); i++) {
        int rank = 1;
        for (int j = 0; j < vec.size(); j++) {
            if (vec[j] > vec[i]) {  
                rank++;
            }
        }
        ans.push_back(rank);
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter the size : ";
    cin >> n;
    vector<int> vec(n);
    cout << "Enter the ele: ";
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    vector<int> ans = find(vec);
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
}
