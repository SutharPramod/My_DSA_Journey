#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i = static_cast<int>(s.length()) - 1;
        int j = static_cast<int>(t.length()) - 1;
        int skipS = 0;
        int skipT = 0;

        while (i >= 0 || j >= 0) {
            while (i >= 0) {
                if (s[i] == '#') {
                    skipS++;
                    i--;
                } else if (skipS > 0) {
                    skipS--;
                    i--;
                } else {
                    break;
                }
            }

            while (j >= 0) {
                if (t[j] == '#') {
                    skipT++;
                    j--;
                } else if (skipT > 0) {
                    skipT--;
                    j--;
                } else {
                    break;
                }
            }

            if (i >= 0 && j >= 0) {
                if (s[i] != t[j]) {
                    return false;
                }
            } else if (i >= 0 || j >= 0) {
                return false;
            }

            i--;
            j--;
        }

        return true;
    }
};

void runTest(Solution& sol, const string& s, const string& t, bool expected, int testNum) {
    bool actual = sol.backspaceCompare(s, t);
    cout << "Test " << testNum << ": s = \"" << s << "\", t = \"" << t << "\"\n";
    cout << boolalpha;
    cout << "  Expected: " << expected << ", Actual: " << actual << "\n\n";
}

int main() {
    Solution sol;

    runTest(sol, "xy#z", "xzz#", true, 1);
    runTest(sol, "p#q#", "r#", true, 2);
    runTest(sol, "m#n", "n#m", false, 3);
    runTest(sol, "a", "aa#a", false, 4);
    runTest(sol, "###abc", "abc", true, 5);

    return 0;
}
