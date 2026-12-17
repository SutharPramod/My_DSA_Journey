#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestKSubstr(string s, int k) {
        int n = s.length();
        if (n == 0 || k == 0) {
            return -1;
        }

        vector<int> freq(26, 0);
        int uniqueCount = 0;
        int left = 0;
        int maxLength = -1;

        for (int right = 0; right < n; ++right) {
            int charIndex = s[right] - 'a';
            if (freq[charIndex] == 0) {
                uniqueCount++;
            }
            freq[charIndex]++;

            // Shrink window if unique characters exceed k
            while (uniqueCount > k) {
                int leftCharIndex = s[left] - 'a';
                freq[leftCharIndex]--;
                if (freq[leftCharIndex] == 0) {
                    uniqueCount--;
                }
                left++;
            }

            // If the window has exactly k unique characters, record length
            if (uniqueCount == k) {
                maxLength = max(maxLength, right - left + 1);
            }
        }

        return maxLength;
    }
};

int main() {
    Solution solver;

    // Test Case 1
    string s1 = "aabacbebebe";
    int k1 = 3;
    int expected1 = 7;
    int actual1 = solver.longestKSubstr(s1, k1);
    cout << "Test Case 1:" << endl;
    cout << "Input: s = \"" << s1 << "\", k = " << k1 << endl;
    cout << "Expected: " << expected1 << ", Actual: " << actual1 << endl;
    cout << (actual1 == expected1 ? "PASS" : "FAIL") << "\n\n";

    // Test Case 2
    string s2 = "aaaa";
    int k2 = 2;
    int expected2 = -1;
    int actual2 = solver.longestKSubstr(s2, k2);
    cout << "Test Case 2:" << endl;
    cout << "Input: s = \"" << s2 << "\", k = " << k2 << endl;
    cout << "Expected: " << expected2 << ", Actual: " << actual2 << endl;
    cout << (actual2 == expected2 ? "PASS" : "FAIL") << "\n\n";

    // Test Case 3
    string s3 = "aabaaab";
    int k3 = 2;
    int expected3 = 7;
    int actual3 = solver.longestKSubstr(s3, k3);
    cout << "Test Case 3:" << endl;
    cout << "Input: s = \"" << s3 << "\", k = " << k3 << endl;
    cout << "Expected: " << expected3 << ", Actual: " << actual3 << endl;
    cout << (actual3 == expected3 ? "PASS" : "FAIL") << "\n";

    return 0;
}
