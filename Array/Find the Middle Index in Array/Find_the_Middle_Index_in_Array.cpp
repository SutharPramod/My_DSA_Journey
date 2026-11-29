#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }
        
        int leftSum = 0;
        for (int i = 0; i < nums.size(); ++i) {
            int rightSum = totalSum - leftSum - nums[i];
            if (leftSum == rightSum) {
                return i;
            }
            leftSum += nums[i];
        }
        
        return -1;
    }
};

int main() {
    Solution solution;
    
    // Test Case 1
    vector<int> nums1 = {2, 3, -1, 8, 4};
    int result1 = solution.findMiddleIndex(nums1);
    cout << "Test Case 1 Result: " << result1 << " (Expected: 3)" << endl;
    
    // Test Case 2
    vector<int> nums2 = {1, -1, 4};
    int result2 = solution.findMiddleIndex(nums2);
    cout << "Test Case 2 Result: " << result2 << " (Expected: 2)" << endl;
    
    // Test Case 3
    vector<int> nums3 = {2, 5};
    int result3 = solution.findMiddleIndex(nums3);
    cout << "Test Case 3 Result: " << result3 << " (Expected: -1)" << endl;
    
    return 0;
}