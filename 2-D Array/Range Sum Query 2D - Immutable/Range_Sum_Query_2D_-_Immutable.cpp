#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class NumMatrix {
private:
    vector<vector<int>> prefixSum;

public:
    NumMatrix(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return;
        int m = matrix.size();
        int n = matrix[0].size();
        
        // prefixSum[i][j] stores the sum of elements from (0,0) to (i-1,j-1)
        prefixSum.assign(m + 1, vector<int>(n + 1, 0));
        
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                prefixSum[i + 1][j + 1] = matrix[i][j] 
                                        + prefixSum[i][j + 1] 
                                        + prefixSum[i + 1][j] 
                                        - prefixSum[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return prefixSum[row2 + 1][col2 + 1] 
             - prefixSum[row1][col2 + 1] 
             - prefixSum[row2 + 1][col1] 
             + prefixSum[row1][col1];
    }
};

int main() {
    vector<vector<int>> matrix = {
        {3, 0, 1, 4, 2},
        {5, 6, 3, 2, 1},
        {1, 2, 0, 1, 5},
        {4, 1, 0, 1, 7},
        {1, 0, 3, 0, 5}
    };
    
    NumMatrix numMatrix(matrix);
    
    cout << "Test Case 1 (2, 1, 4, 3): " << numMatrix.sumRegion(2, 1, 4, 3) << " (Expected: 8)" << endl;
    cout << "Test Case 2 (1, 1, 2, 2): " << numMatrix.sumRegion(1, 1, 2, 2) << " (Expected: 11)" << endl;
    cout << "Test Case 3 (1, 2, 2, 4): " << numMatrix.sumRegion(1, 2, 2, 4) << " (Expected: 12)" << endl;
    
    return 0;
}