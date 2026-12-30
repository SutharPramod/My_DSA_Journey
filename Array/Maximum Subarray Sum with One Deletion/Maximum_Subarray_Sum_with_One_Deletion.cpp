#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        if (n == 0) return 0;
        
        int no_delete = arr[0];
        int one_delete = arr[0];
        int max_sum = arr[0];
        
        for (int i = 1; i < n; ++i) {
            one_delete = max(no_delete, one_delete + arr[i]);
            no_delete = max(arr[i], no_delete + arr[i]);
            max_sum = max({max_sum, no_delete, one_delete});
        }
        
        return max_sum;
    }
};

int main() {
    Solution solver;

    vector<int> arr1 = {1, -2, 0, 3};
    cout << "Test Case 1: ";
    cout << "Expected: 4, Got: " << solver.maximumSum(arr1) << endl;

    vector<int> arr2 = {1, -2, -2, 3};
    cout << "Test Case 2: ";
    cout << "Expected: 3, Got: " << solver.maximumSum(arr2) << endl;

    vector<int> arr3 = {-1, -1, -1, -1};
    cout << "Test Case 3: ";
    cout << "Expected: -1, Got: " << solver.maximumSum(arr3) << endl;

    return 0;
}
