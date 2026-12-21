#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) {
            return n;
        }

        int k = 2;
        for (int i = 2; i < n; ++i) {
            if (nums[i] != nums[k - 2]) {
                nums[k] = nums[i];
                ++k;
            }
        }
        return k;
    }
};

void printPrefix(const vector<int>& nums, int k) {
    cout << "[";
    for (int i = 0; i < k; ++i) {
        cout << nums[i];
        if (i + 1 < k) {
            cout << ", ";
        }
    }
    cout << "]";
}

void runTest(vector<int> nums, int expectedK, const vector<int>& expectedPrefix) {
    Solution sol;
    int actualK = sol.removeDuplicates(nums);

    cout << "Expected k: " << expectedK << ", Prefix: ";
    printPrefix(expectedPrefix, expectedK);
    cout << "\n";

    cout << "Actual   k: " << actualK << ", Prefix: ";
    printPrefix(nums, actualK);
    cout << "\n\n";
}

int main() {
    runTest({0, 0, 0, 1, 2, 2, 2, 2, 3}, 6, {0, 0, 1, 2, 2, 3});
    runTest({5, 5, 6, 6, 7}, 5, {5, 5, 6, 6, 7});
    runTest({4, 4, 4, 4}, 2, {4, 4});
    runTest({10}, 1, {10});

    return 0;
}
