#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1) {
            return 0;
        }

        int left = 0;
        int count = 0;
        long long product = 1;

        for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
            product *= nums[right];

            while (product >= k) {
                product /= nums[left];
                ++left;
            }

            count += (right - left + 1);
        }

        return count;
    }
};

int main() {
    Solution solution;

    // Test Case 1: Standard case with multiple valid subarrays
    vector<int> nums1 = {2, 5, 3, 6};
    int k1 = 35;
    int expected1 = 8;
    int actual1 = solution.numSubarrayProductLessThanK(nums1, k1);
    cout << "Test Case 1 -> Expected: " << expected1 << ", Actual: " << actual1 << endl;

    // Test Case 2: Edge case where k <= 1
    vector<int> nums2 = {4, 2, 7};
    int k2 = 1;
    int expected2 = 0;
    int actual2 = solution.numSubarrayProductLessThanK(nums2, k2);
    cout << "Test Case 2 -> Expected: " << expected2 << ", Actual: " << actual2 << endl;

    // Test Case 3: Single element strictly less than k
    vector<int> nums3 = {10};
    int k3 = 11;
    int expected3 = 1;
    int actual3 = solution.numSubarrayProductLessThanK(nums3, k3);
    cout << "Test Case 3 -> Expected: " << expected3 << ", Actual: " << actual3 << endl;

    // Test Case 4: All subarrays are valid
    vector<int> nums4 = {1, 2, 3};
    int k4 = 100;
    int expected4 = 6;
    int actual4 = solution.numSubarrayProductLessThanK(nums4, k4);
    cout << "Test Case 4 -> Expected: " << expected4 << ", Actual: " << actual4 << endl;

    return 0;
}
