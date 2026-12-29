#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int minSoFar = 0, maxSoFar = 0;
        int currMin = 0, currMax = 0;
        
        for (int num : nums) {
            currMax = max(num, currMax + num);
            maxSoFar = max(maxSoFar, currMax);
            
            currMin = min(num, currMin + num);
            minSoFar = min(minSoFar, currMin);
        }
        
        return max(abs(maxSoFar), abs(minSoFar));
    }
};

int main() {
    Solution solver;

    vector<int> nums1 = {1, -3, 2, 3, -4};
    int expected1 = 5;
    int actual1 = solver.maxAbsoluteSum(nums1);
    cout << "Test Case 1: " << (actual1 == expected1 ? "PASSED" : "FAILED") 
         << " (Expected: " << expected1 << ", Got: " << actual1 << ")" << endl;

    vector<int> nums2 = {2, -5, 1, -4, 3, -2};
    int expected2 = 8;
    int actual2 = solver.maxAbsoluteSum(nums2);
    cout << "Test Case 2: " << (actual2 == expected2 ? "PASSED" : "FAILED") 
         << " (Expected: " << expected2 << ", Got: " << actual2 << ")" << endl;

    return 0;
}
