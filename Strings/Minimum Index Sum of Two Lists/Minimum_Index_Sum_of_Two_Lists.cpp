#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <climits>

using namespace std;

class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        if (list1.size() > list2.size()) {
            return findRestaurant(list2, list1);
        }

        unordered_map<string, int> indexMap;
        indexMap.reserve(list1.size());
        for (int i = 0; i < static_cast<int>(list1.size()); ++i) {
            indexMap[list1[i]] = i;
        }

        vector<string> result;
        int minSum = INT_MAX;

        for (int j = 0; j < static_cast<int>(list2.size()); ++j) {
            if (j > minSum) {
                break;
            }

            auto it = indexMap.find(list2[j]);
            if (it != indexMap.end()) {
                int currentSum = it->second + j;
                if (currentSum < minSum) {
                    minSum = currentSum;
                    result.clear();
                    result.push_back(list2[j]);
                } else if (currentSum == minSum) {
                    result.push_back(list2[j]);
                }
            }
        }

        return result;
    }
};

void printVector(const vector<string>& vec) {
    cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        cout << "\"" << vec[i] << "\"";
        if (i + 1 < vec.size()) {
            cout << ", ";
        }
    }
    cout << "]";
}

int main() {
    Solution sol;

    // Test Case 1: Single minimum index sum match
    vector<string> list1_a = {"Cafe", "Bistro", "Diner", "Bakery"};
    vector<string> list2_a = {"Grill", "Bakery", "Diner", "Cafe"};
    vector<string> expected_a = {"Cafe"};
    vector<string> actual_a = sol.findRestaurant(list1_a, list2_a);

    cout << "Test Case 1:" << endl;
    cout << "Expected: ";
    printVector(expected_a);
    cout << endl;
    cout << "Actual:   ";
    printVector(actual_a);
    cout << endl << endl;

    // Test Case 2: Multiple strings tied for minimum index sum
    vector<string> list1_b = {"Alpha", "Beta", "Gamma"};
    vector<string> list2_b = {"Beta", "Alpha", "Delta"};
    vector<string> expected_b = {"Beta", "Alpha"};
    vector<string> actual_b = sol.findRestaurant(list1_b, list2_b);

    cout << "Test Case 2:" << endl;
    cout << "Expected (any order): ";
    printVector(expected_b);
    cout << endl;
    cout << "Actual:               ";
    printVector(actual_b);
    cout << endl << endl;

    // Test Case 3: Different list sizes with early break condition
    vector<string> list1_c = {"Tea", "Coffee", "Juice", "Water", "Soda"};
    vector<string> list2_c = {"Tea"};
    vector<string> expected_c = {"Tea"};
    vector<string> actual_c = sol.findRestaurant(list1_c, list2_c);

    cout << "Test Case 3:" << endl;
    cout << "Expected: ";
    printVector(expected_c);
    cout << endl;
    cout << "Actual:   ";
    printVector(actual_c);
    cout << endl;

    return 0;
}
