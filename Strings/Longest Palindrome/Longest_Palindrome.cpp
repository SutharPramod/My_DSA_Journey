#include <array>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        array<int, 128> freq{};
        for (char c : s) {
            freq[static_cast<unsigned char>(c)]++;
        }

        int length = 0;
        bool hasOdd = false;

        for (int count : freq) {
            length += (count / 2) * 2;
            if (count % 2 == 1) {
                hasOdd = true;
            }
        }

        if (hasOdd) {
            length += 1;
        }

        return length;
    }
};

int main() {
    Solution solution;

    string test1 = "abbccdd";
    int expected1 = 7;
    int actual1 = solution.longestPalindrome(test1);
    cout << "Test 1 (\"abbccdd\") -> Expected: " << expected1
         << ", Actual: " << actual1 << endl;

    string test2 = "AaBb";
    int expected2 = 1;
    int actual2 = solution.longestPalindrome(test2);
    cout << "Test 2 (\"AaBb\") -> Expected: " << expected2
         << ", Actual: " << actual2 << endl;

    string test3 = "aaabbbb";
    int expected3 = 7;
    int actual3 = solution.longestPalindrome(test3);
    cout << "Test 3 (\"aaabbbb\") -> Expected: " << expected3
         << ", Actual: " << actual3 << endl;

    string test4 = "z";
    int expected4 = 1;
    int actual4 = solution.longestPalindrome(test4);
    cout << "Test 4 (\"z\") -> Expected: " << expected4
         << ", Actual: " << actual4 << endl;

    return 0;
}
