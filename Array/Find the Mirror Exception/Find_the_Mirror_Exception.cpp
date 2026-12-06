#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int reverse(int x){
        int ans = 0;
        while(x > 0){
            int rem = x % 10;
            ans = ans * 10 + rem;
            x /= 10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        vector<bool> map(101 , false);
        for(int x : nums){
            map[x] = true;
        }

        for(int x : nums){
            int rev = reverse(x);
            if(!map[rev]) return x;
        }

        return -1;
    }
};

int main() {
    Solution sol;

    // Test Case 1
    vector<int> nums1 = {19, 18, 18, 18, 91};
    cout << "Test Case 1 Output: " << sol.findMirrorException(nums1) 
         << " (Expected: 18)" << endl;

    // Test Case 2
    vector<int> nums2 = {7};
    cout << "Test Case 2 Output: " << sol.findMirrorException(nums2) 
         << " (Expected: -1)" << endl;

    // Test Case 3 (Trailing zeros -> Leading zeros ignored)
    vector<int> nums3 = {10, 1, 100};
    cout << "Test Case 3 Output: " << sol.findMirrorException(nums3) 
         << " (Expected: -1)" << endl;

    return 0;
}