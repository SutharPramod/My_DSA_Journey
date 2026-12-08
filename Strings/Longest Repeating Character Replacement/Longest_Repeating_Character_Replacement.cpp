#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> count(26, 0);
        int max_freq = 0;
        int left = 0;
        int max_len = 0;

        for (int right = 0; right < static_cast<int>(s.length()); ++right) {
            count[s[right] - 'A']++;
            max_freq = max(max_freq, count[s[right] - 'A']);

            // If the number of characters to replace exceeds k, shrink the window
            while ((right - left + 1) - max_freq > k) {
                count[s[left] - 'A']--;
                left++;
            }

            max_len = max(max_len, right - left + 1);
        }

        return max_len;
    }
};

int main() {
    Solution solver;

    // Test Case 1
    string s1 = "ABAB";
    int k1 = 2;
    int expected1 = 4;
    int actual1 = solver.characterReplacement(s1, k1);
    cout << "Test Case 1:" << endl;
    cout << "  Input: s = \"" << s1 << "\", k = " << k1 << endl;
    cout << "  Expected: " << expected1 << ", Actual: " << actual1 << endl;
    cout << "  Status: " << (expected1 == actual1 ? "PASSED" : "FAILED") << endl << endl;

    // Test Case 2
    string s2 = "AABABBA";
    int k2 = 1;
    int expected2 = 4;
    int actual2 = solver.characterReplacement(s2, k2);
    cout << "Test Case 2:" << endl;
    cout << "  Input: s = \"" << s2 << "\", k = " << k2 << endl;
    cout << "  Expected: " << expected2 << ", Actual: " << actual2 << endl;
    cout << "  Status: " << (expected2 == actual2 ? "PASSED" : "FAILED") << endl << endl;

    // Test Case 3: Edge case where k = 0
    string s3 = "AAABBC";
    int k3 = 0;
    int expected3 = 3;
    int actual3 = solver.characterReplacement(s3, k3);
    cout << "Test Case 3:" << endl;
    cout << "  Input: s = \"" << s3 << "\", k = " << k3 << endl;
    cout << "  Expected: " << expected3 << ", Actual: " << actual3 << endl;
    cout << "  Status: " << (expected3 == actual3 ? "PASSED" : "FAILED") << endl;

    return 0;
}
