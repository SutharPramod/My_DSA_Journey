#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    long long maximumSumSubarray(const vector<int>& nums, int k) {
        int n = nums.size();
        if (n < k || k <= 0) {
            return 0;
        }

        long long current_window_sum = 0;
        for (int i = 0; i < k; ++i) {
            current_window_sum += nums[i];
        }

        long long max_sum = current_window_sum;

        for (int i = k; i < n; ++i) {
            current_window_sum += nums[i] - nums[i - k];
            max_sum = max(max_sum, current_window_sum);
        }

        return max_sum;
    }
};

int main() {
    Solution solution;

    // Test Case 1
    vector<int> nums1 = {2, 1, 5, 1, 3, 2};
    int k1 = 3;
    long long expected1 = 9;
    long long actual1 = solution.maximumSumSubarray(nums1, k1);

    cout << "Test Case 1:" << endl;
    cout << "Expected: " << expected1 << endl;
    cout << "Actual:   " << actual1 << endl;
    cout << (expected1 == actual1 ? "PASSED" : "FAILED") << endl << endl;

    // Test Case 2
    vector<int> nums2 = {2, 3, 4, 1, 5};
    int k2 = 2;
    long long expected2 = 7;
    long long actual2 = solution.maximumSumSubarray(nums2, k2);

    cout << "Test Case 2:" << endl;
    cout << "Expected: " << expected2 << endl;
    cout << "Actual:   " << actual2 << endl;
    cout << (expected2 == actual2 ? "PASSED" : "FAILED") << endl << endl;

    // Test Case 3 (Array with negative numbers)
    vector<int> nums3 = {-1, -2, -3, -4, -5};
    int k3 = 2;
    long long expected3 = -3;
    long long actual3 = solution.maximumSumSubarray(nums3, k3);

    cout << "Test Case 3:" << endl;
    cout << "Expected: " << expected3 << endl;
    cout << "Actual:   " << actual3 << endl;
    cout << (expected3 == actual3 ? "PASSED" : "FAILED") << endl;

    return 0;
}
