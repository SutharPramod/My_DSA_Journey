#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if (nums.empty()) return 0;

        long long max_prod = nums[0];
        long long min_prod = nums[0];
        long long result = nums[0];

        for (size_t i = 1; i < nums.size(); ++i) {
            if (nums[i] < 0) {
                swap(max_prod, min_prod);
            }

            max_prod = max((long long)nums[i], max_prod * nums[i]);
            min_prod = min((long long)nums[i], min_prod * nums[i]);

            result = max(result, max_prod);
        }

        return (int)result;
    }
};

int main() {
    Solution solution;

    // Test Case 1
    vector<int> nums1 = {2, 3, -2, 4};
    int expected1 = 6;
    int actual1 = solution.maxProduct(nums1);
    cout << "Test Case 1: " << (actual1 == expected1 ? "PASSED" : "FAILED") 
         << " (Expected: " << expected1 << ", Got: " << actual1 << ")" << endl;

    // Test Case 2
    vector<int> nums2 = {-2, 0, -1};
    int expected2 = 0;
    int actual2 = solution.maxProduct(nums2);
    cout << "Test Case 2: " << (actual2 == expected2 ? "PASSED" : "FAILED") 
         << " (Expected: " << expected2 << ", Got: " << actual2 << ")" << endl;

    // Test Case 3
    vector<int> nums3 = {-2, 3, -4};
    int expected3 = 24;
    int actual3 = solution.maxProduct(nums3);
    cout << "Test Case 3: " << (actual3 == expected3 ? "PASSED" : "FAILED") 
         << " (Expected: " << expected3 << ", Got: " << actual3 << ")" << endl;

    return 0;
}
