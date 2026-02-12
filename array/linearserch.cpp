#include <iostream>
#include <vector>
using namespace std;

int li_serch(vector<int> vec, int target)
{
    int n = vec.size();
    for (int i = 0; i < n; i++)
    {
        if (vec[i] == target)
        {
            return i;  // found → return index
        }
    }
    return -1; // not found
}

int main() {
    int target = 55;
    vector<int> arr = {10, 20, 30, 40, 50, 40, 55, 60};

    int result = li_serch(arr, target);
    cout<<result;

}
