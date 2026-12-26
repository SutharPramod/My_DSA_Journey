#include <iostream>

using namespace std;

class Solution {
private:
    int nextNumber(int num) {
        int totalSum = 0;
        while (num > 0) {
            int digit = num % 10;
            totalSum += digit * digit;
            num /= 10;
        }
        return totalSum;
    }

public:
    bool isHappy(int n) {
        int slow = n;
        int fast = nextNumber(n);

        while (fast != 1 && slow != fast) {
            slow = nextNumber(slow);
            fast = nextNumber(nextNumber(fast));
        }

        return fast == 1;
    }
};

int main() {
    Solution sol;

    cout << boolalpha;

    int test1 = 7;
    cout << "Input: " << test1 << " | Expected: true  | Actual: " << sol.isHappy(test1) << endl;

    int test2 = 4;
    cout << "Input: " << test2 << " | Expected: false | Actual: " << sol.isHappy(test2) << endl;

    int test3 = 1;
    cout << "Input: " << test3 << " | Expected: true  | Actual: " << sol.isHappy(test3) << endl;

    int test4 = 2147483647;
    cout << "Input: " << test4 << " | Expected: false | Actual: " << sol.isHappy(test4) << endl;

    return 0;
}
