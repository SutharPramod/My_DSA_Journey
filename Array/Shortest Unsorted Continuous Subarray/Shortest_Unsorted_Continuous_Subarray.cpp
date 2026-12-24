#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>

using namespace std;

class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 1) {
            return 0;
        }

        int right = -1;
        int maxSeen = numeric_limits<int>::min();
        for (int i = 0; i < n; ++i) {
            if (nums[i] < maxSeen) {
                right = i;
            } else {
                maxSeen = nums[i];
            }
        }

        if (right == -1) {
            return 0;
        }

        int left = -1;
        int minSeen = numeric_limits<int>::max();
        for (int i = n - 1; i >= 0; --i) {
            if (nums[i] > minSeen) {
                left = i;
            } else {
                minSeen = nums[i];
            }
        }

        return right - left + 1;
    }
};

void runTest(const string& label, vector<int> nums, int expected) {
    Solution sol;
    int actual = sol.findUnsortedSubarray(nums);
    cout << label << " -> Expected: " << expected << ", Actual: " << actual << '\n';
}

int main() {
    runTest("Test 1 (Unsorted middle)", {3, 8, 5, 10, 12, 11, 18}, 5);
    runTest("Test 2 (Already sorted with duplicates)", {2, 4, 4, 7, 9}, 0);
    runTest("Test 3 (Duplicates extending to end)", {1, 5, 3, 3, 3}, 4);
    runTest("Test 4 (Single element)", {42}, 0);
    runTest("Test 5 (Completely reversed)", {9, 7, 5, 3, 1}, 5);

    return 0;
}
