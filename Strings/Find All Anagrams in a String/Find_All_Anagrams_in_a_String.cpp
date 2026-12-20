#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> result;
        int sLen = s.length();
        int pLen = p.length();

        if (sLen < pLen) {
            return result;
        }

        vector<int> pFreq(26, 0);
        vector<int> windowFreq(26, 0);

        // Populate initial frequencies for p and the first window of s
        for (int i = 0; i < pLen; ++i) {
            pFreq[p[i] - 'a']++;
            windowFreq[s[i] - 'a']++;
        }

        if (pFreq == windowFreq) {
            result.push_back(0);
        }

        // Slide the window across the rest of string s
        for (int i = pLen; i < sLen; ++i) {
            // Include incoming character
            windowFreq[s[i] - 'a']++;
            // Exclude outgoing character
            windowFreq[s[i - pLen] - 'a']--;

            if (pFreq == windowFreq) {
                result.push_back(i - pLen + 1);
            }
        }

        return result;
    }
};

void printVector(const vector<int>& vec) {
    cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        cout << vec[i];
        if (i + 1 < vec.size()) {
            cout << ", ";
        }
    }
    cout << "]\n";
}

int main() {
    Solution solution;

    // Test Case 1
    string s1 = "cbaebabacd";
    string p1 = "abc";
    vector<int> expected1 = {0, 6};
    vector<int> actual1 = solution.findAnagrams(s1, p1);

    cout << "Test Case 1:\n";
    cout << "Input: s = \"" << s1 << "\", p = \"" << p1 << "\"\n";
    cout << "Expected: ";
    printVector(expected1);
    cout << "Actual:   ";
    printVector(actual1);
    cout << "\n";

    // Test Case 2
    string s2 = "abab";
    string p2 = "ab";
    vector<int> expected2 = {0, 1, 2};
    vector<int> actual2 = solution.findAnagrams(s2, p2);

    cout << "Test Case 2:\n";
    cout << "Input: s = \"" << s2 << "\", p = \"" << p2 << "\"\n";
    cout << "Expected: ";
    printVector(expected2);
    cout << "Actual:   ";
    printVector(actual2);
    cout << "\n";

    // Test Case 3: p longer than s
    string s3 = "a";
    string p3 = "ab";
    vector<int> expected3 = {};
    vector<int> actual3 = solution.findAnagrams(s3, p3);

    cout << "Test Case 3 (Edge Case: p longer than s):\n";
    cout << "Input: s = \"" << s3 << "\", p = \"" << p3 << "\"\n";
    cout << "Expected: ";
    printVector(expected3);
    cout << "Actual:   ";
    printVector(actual3);

    return 0;
}
