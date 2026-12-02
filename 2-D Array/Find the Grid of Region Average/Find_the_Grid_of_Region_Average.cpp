#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> resultGrid(vector<vector<int>>& image, int threshold) {
        int m = image.size();
        int n = image[0].size();
        
        vector<vector<int>> sum(m, vector<int>(n, 0));
        vector<vector<int>> count(m, vector<int>(n, 0));
        
        // Iterate over all possible 3x3 regions
        for (int i = 0; i <= m - 3; ++i) {
            for (int j = 0; j <= n - 3; ++j) {
                bool isValid = true;
                
                // Check horizontal differences
                for (int r = i; r < i + 3; ++r) {
                    for (int c = j; c < j + 2; ++c) {
                        if (abs(image[r][c] - image[r][c + 1]) > threshold) {
                            isValid = false;
                            break;
                        }
                    }
                    if (!isValid) break;
                }
                
                // Check vertical differences
                if (isValid) {
                    for (int r = i; r < i + 2; ++r) {
                        for (int c = j; c < j + 3; ++c) {
                            if (abs(image[r][c] - image[r + 1][c]) > threshold) {
                                isValid = false;
                                break;
                            }
                        }
                        if (!isValid) break;
                    }
                }
                
                // If valid, calculate the average of the 3x3 region
                if (isValid) {
                    int regionSum = 0;
                    for (int r = i; r < i + 3; ++r) {
                        for (int c = j; c < j + 3; ++c) {
                            regionSum += image[r][c];
                        }
                    }
                    int avg = regionSum / 9;
                    
                    // Add the average to all cells in this region
                    for (int r = i; r < i + 3; ++r) {
                        for (int c = j; c < j + 3; ++c) {
                            sum[r][c] += avg;
                            count[r][c] += 1;
                        }
                    }
                }
            }
        }
        
        // Construct the final result
        vector<vector<int>> result(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (count[i][j] > 0) {
                    result[i][j] = sum[i][j] / count[i][j];
                } else {
                    result[i][j] = image[i][j];
                }
            }
        }
        
        return result;
    }
};

int main() {
    Solution sol;
    
    // Test Case 1
    vector<vector<int>> image1 = {
        {5, 6, 7},
        {8, 9, 10},
        {11, 12, 13}
    };
    int threshold1 = 1;
    vector<vector<int>> ans1 = sol.resultGrid(image1, threshold1);
    
    cout << "Test Case 1 Output:\n";
    for (const auto& row : ans1) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }
    
    // Test Case 2
    vector<vector<int>> image2 = {
        {10, 20, 30},
        {40, 50, 60},
        {70, 80, 90}
    };
    int threshold2 = 100;
    vector<vector<int>> ans2 = sol.resultGrid(image2, threshold2);
    
    cout << "Test Case 2 Output:\n";
    for (const auto& row : ans2) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }
    
    return 0;
}