#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> count;
        int left = 0;
        int max_fruits = 0;

        for (int right = 0; right < fruits.size(); ++right) {
            count[fruits[right]]++;

            while (count.size() > 2) {
                count[fruits[left]]--;
                if (count[fruits[left]] == 0) {
                    count.erase(fruits[left]);
                }
                left++;
            }

            max_fruits = max(max_fruits, right - left + 1);
        }

        return max_fruits;
    }
};

int main() {
    Solution sol;

    // Test Case 1
    vector<int> fruits1 = {1, 2, 1};
    int expected1 = 3;
    int result1 = sol.totalFruit(fruits1);
    cout << "Test Case 1 - Expected: " << expected1 << ", Got: " << result1 << endl;

    // Test Case 2
    vector<int> fruits2 = {0, 1, 2, 2};
    int expected2 = 3;
    int result2 = sol.totalFruit(fruits2);
    cout << "Test Case 2 - Expected: " << expected2 << ", Got: " << result2 << endl;

    // Test Case 3
    vector<int> fruits3 = {1, 2, 3, 2, 2};
    int expected3 = 4;
    int result3 = sol.totalFruit(fruits3);
    cout << "Test Case 3 - Expected: " << expected3 << ", Got: " << result3 << endl;

    return 0;
}
