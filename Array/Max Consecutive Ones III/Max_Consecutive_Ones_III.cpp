#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zeroCount = 0;
        int maxLen = 0;
        int n = static_cast<int>(nums.size());

        for (int right = 0; right < n; ++right) {
            if (nums[right] == 0) {
                ++zeroCount;
            }

            while (zeroCount > k) {
                if (nums[left] == 0) {
                    --zeroCount;
                }
                ++left;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};

int main() {
    Solution solution;

    vector<int> nums1 = {1, 0, 1, 1, 0, 0, 1, 1, 1, 0};
    int k1 = 2;
    int expected1 = 7;
    int actual1 = solution.longestOnes(nums1, k1);
    cout << "Test Case 1 -> Expected: " << expected1 << ", Actual: " << actual1 << endl;

    vector<int> nums2 = {0, 0, 1, 1, 0, 1};
    int k2 = 1;
    int expected2 = 4;
    int actual2 = solution.longestOnes(nums2, k2);
    cout << "Test Case 2 -> Expected: " << expected2 << ", Actual: " << actual2 << endl;

    vector<int> nums3 = {0, 0, 0, 0};
    int k3 = 0;
    int expected3 = 0;
    int actual3 = solution.longestOnes(nums3, k3);
    cout << "Test Case 3 (Edge Case k=0, all zeros) -> Expected: " << expected3 << ", Actual: " << actual3 << endl;

    return 0;
}
