#include <iostream>
#include <vector>
#include <unordered_map>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> remainder_counts;
        remainder_counts[0] = 1; // Base case: prefix sum with remainder 0
        
        int prefix_sum = 0;
        int count = 0;
        
        for (int num : nums) {
            prefix_sum += num;
            int remainder = prefix_sum % k;
            
            // Handle negative remainders in C++ (e.g., -1 % 5 is -1, we want 4)
            if (remainder < 0) {
                remainder += k;
            }
            
            // If this remainder has been seen before, it means the subarray(s)
            // between the previous occurrence and now sum to a multiple of k.
            if (remainder_counts.find(remainder) != remainder_counts.end()) {
                count += remainder_counts[remainder];
            }
            
            remainder_counts[remainder]++;
        }
        
        return count;
    }
};

int main() {
    Solution solution;
    
    // Test Case 1
    vector<int> nums1 = {4, 5, 2, -2, -3, 1};
    int k1 = 5;
    cout << "Test Case 1 Output: " << solution.subarraysDivByK(nums1, k1) << " (Expected: 7)" << endl;
    
    // Test Case 2
    vector<int> nums2 = {5};
    int k2 = 9;
    cout << "Test Case 2 Output: " << solution.subarraysDivByK(nums2, k2) << " (Expected: 0)" << endl;
    
    return 0;
}