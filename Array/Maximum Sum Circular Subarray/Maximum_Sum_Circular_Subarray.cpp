#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum = 0;
        int currMax = 0, maxNormal = nums[0];
        int currMin = 0, minNormal = nums[0];

        for (int num : nums) {
            totalSum += num;
            
            // Kadane's for maximum sum
            currMax = max(num, currMax + num);
            maxNormal = max(maxNormal, currMax);

            // Kadane's for minimum sum
            currMin = min(num, currMin + num);
            minNormal = min(minNormal, currMin);
        }

        // If all numbers are negative, maxNormal will be the maximum negative number
        if (maxNormal < 0) {
            return maxNormal;
        }

        return max(maxNormal, totalSum - minNormal);
    }
};

int main() {
    Solution solver;

    vector<int> test1 = {1, -2, 3, -2};
    cout << "Test 1 Expected: 3, Got: " << solver.maxSubarraySumCircular(test1) << endl;

    vector<int> test2 = {5, -3, 5};
    cout << "Test 2 Expected: 10, Got: " << solver.maxSubarraySumCircular(test2) << endl;

    vector<int> test3 = {-3, -2, -3};
    cout << "Test 3 Expected: -2, Got: " << solver.maxSubarraySumCircular(test3) << endl;

    return 0;
}
