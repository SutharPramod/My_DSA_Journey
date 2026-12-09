#include <algorithm>
#include <array>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    int maxNumberOfBalloons(string text) {
        array<int, 26> freq{};
        for (char ch : text) {
            freq[ch - 'a']++;
        }

        int countB = freq['b' - 'a'];
        int countA = freq['a' - 'a'];
        int countL = freq['l' - 'a'] / 2;
        int countO = freq['o' - 'a'] / 2;
        int countN = freq['n' - 'a'];

        return min({countB, countA, countL, countO, countN});
    }
};

int main() {
    Solution sol;

    string test1 = "nlaebolko";
    int expected1 = 1;
    int actual1 = sol.maxNumberOfBalloons(test1);
    cout << "Test 1 | Input: \"" << test1 << "\" | Expected: " << expected1
         << " | Actual: " << actual1 << '\n';

    string test2 = "babaoollnnololg";
    int expected2 = 2;
    int actual2 = sol.maxNumberOfBalloons(test2);
    cout << "Test 2 | Input: \"" << test2 << "\" | Expected: " << expected2
         << " | Actual: " << actual2 << '\n';

    string test3 = "coding";
    int expected3 = 0;
    int actual3 = sol.maxNumberOfBalloons(test3);
    cout << "Test 3 | Input: \"" << test3 << "\" | Expected: " << expected3
         << " | Actual: " << actual3 << '\n';

    string test4 = "balon";
    int expected4 = 0;
    int actual4 = sol.maxNumberOfBalloons(test4);
    cout << "Test 4 | Input: \"" << test4 << "\" | Expected: " << expected4
         << " | Actual: " << actual4 << '\n';

    return 0;
}
