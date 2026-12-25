#include <iostream>
#include <vector>

using namespace std;

class Solution {
private:
    int nextIndex(const vector<int>& nums, int idx) {
        int n = static_cast<int>(nums.size());
        return ((idx + nums[idx]) % n + n) % n;
    }

    bool isSameDirection(const vector<int>& nums, int idx, bool isForward) {
        return nums[idx] != 0 && (nums[idx] > 0) == isForward;
    }

public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = static_cast<int>(nums.size());

        for (int i = 0; i < n; ++i) {
            if (nums[i] == 0) {
                continue;
            }

            bool isForward = nums[i] > 0;
            int slow = i;
            int fast = nextIndex(nums, i);

            while (isSameDirection(nums, fast, isForward) &&
                   isSameDirection(nums, nextIndex(nums, fast), isForward)) {
                if (slow == fast) {
                    if (slow == nextIndex(nums, slow)) {
                        break;
                    }
                    return true;
                }
                slow = nextIndex(nums, slow);
                fast = nextIndex(nums, nextIndex(nums, fast));
            }

            int curr = i;
            while (isSameDirection(nums, curr, isForward)) {
                int next = nextIndex(nums, curr);
                nums[curr] = 0;
                curr = next;
            }
        }

        return false;
    }
};

void runTest(vector<int> nums, bool expected) {
    Solution sol;
    cout << "Input: [";
    for (size_t i = 0; i < nums.size(); ++i) {
        cout << nums[i] << (i + 1 < nums.size() ? ", " : "");
    }
    cout << "]" << endl;

    bool actual = sol.circularArrayLoop(nums);
    cout << boolalpha;
    cout << "Expected: " << expected << " | Actual: " << actual << endl << endl;
}

int main() {
    runTest({3, 1, 2}, true);
    runTest({2, -1, 1, -2}, false);
    runTest({-1, -2, -3, -4, -5}, true);
    runTest({1}, false);

    return 0;
}
