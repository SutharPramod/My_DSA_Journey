#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty() || words[0].empty()) {
            return result;
        }

        int n = static_cast<int>(s.size());
        int numWords = static_cast<int>(words.size());
        int wordLen = static_cast<int>(words[0].size());
        int totalLen = numWords * wordLen;

        if (n < totalLen) {
            return result;
        }

        unordered_map<string, int> wordCount;
        for (const string& w : words) {
            wordCount[w]++;
        }

        for (int offset = 0; offset < wordLen; ++offset) {
            int left = offset;
            int right = offset;
            int count = 0;
            unordered_map<string, int> windowCount;

            while (right + wordLen <= n) {
                string w = s.substr(right, wordLen);
                right += wordLen;

                auto it = wordCount.find(w);
                if (it != wordCount.end()) {
                    windowCount[w]++;
                    count++;

                    while (windowCount[w] > it->second) {
                        string leftWord = s.substr(left, wordLen);
                        windowCount[leftWord]--;
                        count--;
                        left += wordLen;
                    }

                    if (count == numWords) {
                        result.push_back(left);
                    }
                } else {
                    windowCount.clear();
                    count = 0;
                    left = right;
                }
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
    cout << "]";
}

int main() {
    Solution sol;

    // Test Case 1: Basic concatenation match
    string s1 = "catdogfoxcat";
    vector<string> words1 = {"dog", "cat"};
    vector<int> expected1 = {0};
    vector<int> actual1 = sol.findSubstring(s1, words1);
    sort(actual1.begin(), actual1.end());

    cout << "Test Case 1:\n";
    cout << "Expected: ";
    printVector(expected1);
    cout << "\nActual:   ";
    printVector(actual1);
    cout << "\n\n";

    // Test Case 2: Duplicate words with overlapping matches
    string s2 = "ababab";
    vector<string> words2 = {"ab", "ab"};
    vector<int> expected2 = {0, 2};
    vector<int> actual2 = sol.findSubstring(s2, words2);
    sort(actual2.begin(), actual2.end());

    cout << "Test Case 2:\n";
    cout << "Expected: ";
    printVector(expected2);
    cout << "\nActual:   ";
    printVector(actual2);
    cout << "\n\n";

    // Test Case 3: No valid concatenation and excess frequency handling
    string s3 = "wordgoodgoodgoodbestword";
    vector<string> words3 = {"word", "good", "best", "word"};
    vector<int> expected3 = {};
    vector<int> actual3 = sol.findSubstring(s3, words3);
    sort(actual3.begin(), actual3.end());

    cout << "Test Case 3:\n";
    cout << "Expected: ";
    printVector(expected3);
    cout << "\nActual:   ";
    printVector(actual3);
    cout << "\n";

    return 0;
}
