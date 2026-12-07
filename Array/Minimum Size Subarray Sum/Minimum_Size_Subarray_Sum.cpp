#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int left = 0;
        long long currentSum = 0;
        int minLength = INT_MAX;

        for (int right = 0; right < n; ++right) {
            currentSum += nums[right];

            while (currentSum >= target) {
                minLength = min(minLength, right - left + 1);
                currentSum -= nums[left];
                ++left;
            }
        }

        return (minLength == INT_MAX) ? 0 : minLength;
    }
};

int main() {
    Solution solution;

    // Test Case 1: Standard case with a valid minimal subarray
    int target1 = 10;
    vector<int> nums1 = {2, 1, 5, 1, 3, 7};
    int expected1 = 2;
    int actual1 = solution.minSubArrayLen(target1, nums1);
    cout << "Test Case 1 -> Expected: " << expected1
         << ", Actual: " << actual1 << endl;

    // Test Case 2: No subarray reaches the target sum
    int target2 = 25;
    vector<int> nums2 = {4, 2, 6, 3, 1};
    int expected2 = 0;
    int actual2 = solution.minSubArrayLen(target2, nums2);
    cout << "Test Case 2 -> Expected: " << expected2
         << ", Actual: " << actual2 << endl;

    // Test Case 3: Single element already meets or exceeds target
    int target3 = 4;
    vector<int> nums3 = {1, 4, 4};
    int expected3 = 1;
    int actual3 = solution.minSubArrayLen(target3, nums3);
    cout << "Test Case 3 -> Expected: " << expected3
         << ", Actual: " << actual3 << endl;

    // Test Case 4: Entire array is required to meet target
    int target4 = 15;
    vector<int> nums4 = {5, 3, 4, 3};
    int expected4 = 4;
    int actual4 = solution.minSubArrayLen(target4, nums4);
    cout << "Test Case 4 -> Expected: " << expected4
         << ", Actual: " << actual4 << endl;

    return 0;
}
