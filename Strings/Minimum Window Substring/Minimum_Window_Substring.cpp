#include <iostream>
#include <string>
#include <vector>
#include <climits>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }

        vector<int> targetCount(128, 0);
        vector<int> windowCount(128, 0);

        for (char c : t) {
            targetCount[c]++;
        }

        int required = 0;
        for (int i = 0; i < 128; ++i) {
            if (targetCount[i] > 0) {
                required++;
            }
        }

        int left = 0, right = 0;
        int formed = 0;
        int minLen = INT_MAX;
        int minLeft = 0;

        while (right < s.length()) {
            char c = s[right];
            windowCount[c]++;

            if (targetCount[c] > 0 && windowCount[c] == targetCount[c]) {
                formed++;
            }

            while (left <= right && formed == required) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    minLeft = left;
                }

                char leftChar = s[left];
                windowCount[leftChar]--;
                if (targetCount[leftChar] > 0 && windowCount[leftChar] < targetCount[leftChar]) {
                    formed--;
                }
                left++;
            }

            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
    }
};

int main() {
    Solution solver;

    // Test Case 1
    string s1 = "ADOBECODEBANC";
    string t1 = "ABC";
    string result1 = solver.minWindow(s1, t1);
    cout << "Test Case 1:" << endl;
    cout << "s: " << s1 << ", t: " << t1 << endl;
    cout << "Expected: BANC" << endl;
    cout << "Actual:   " << result1 << endl << endl;

    // Test Case 2
    string s2 = "a";
    string t2 = "a";
    string result2 = solver.minWindow(s2, t2);
    cout << "Test Case 2:" << endl;
    cout << "s: " << s2 << ", t: " << t2 << endl;
    cout << "Expected: a" << endl;
    cout << "Actual:   " << result2 << endl << endl;

    // Test Case 3
    string s3 = "a";
    string t3 = "aa";
    string result3 = solver.minWindow(s3, t3);
    cout << "Test Case 3:" << endl;
    cout << "s: " << s3 << ", t: " << t3 << endl;
    cout << "Expected: (empty string)" << endl;
    cout << "Actual:   " << (result3.empty() ? "(empty string)" : result3) << endl;

    return 0;
}
