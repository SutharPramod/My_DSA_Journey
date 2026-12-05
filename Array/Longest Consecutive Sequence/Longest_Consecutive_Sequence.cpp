#include <algorithm>
#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;

        for (int num : numSet) {
            if (numSet.find(num - 1) == numSet.end()) {
                int currentNum = num;
                int currentStreak = 1;

                while (numSet.find(currentNum + 1) != numSet.end()) {
                    currentNum += 1;
                    currentStreak += 1;
                }

                longest = max(longest, currentStreak);
            }
        }

        return longest;
    }
};

int main() {
    Solution solution;

    vector<int> nums1 = {10, 5, 12, 3, 55, 30, 4, 11, 2};
    int expected1 = 4;
    int actual1 = solution.longestConsecutive(nums1);
    cout << "Test 1 - Expected: " << expected1 << ", Actual: " << actual1 << endl;

    vector<int> nums2 = {8, 8, 7, 9, 15, 6};
    int expected2 = 4;
    int actual2 = solution.longestConsecutive(nums2);
    cout << "Test 2 - Expected: " << expected2 << ", Actual: " << actual2 << endl;

    vector<int> nums3 = {};
    int expected3 = 0;
    int actual3 = solution.longestConsecutive(nums3);
    cout << "Test 3 (Empty) - Expected: " << expected3 << ", Actual: " << actual3 << endl;

    vector<int> nums4 = {-3, -2, -1, 0, 5, 6};
    int expected4 = 4;
    int actual4 = solution.longestConsecutive(nums4);
    cout << "Test 4 (Negatives) - Expected: " << expected4 << ", Actual: " << actual4 << endl;

    return 0;
}
