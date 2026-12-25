class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int equalPairs(vector<vector<int>>& grid) {  // Define the method and its input parameters.
        map<vector<int>, int> counts;  // Map each row sequence to its count.
        for (const auto& row : grid) counts[row]++;  // Count every row.
        int answer = 0, n = grid.size();  // Initialize the answer and grid size.
        for (int c = 0; c < n; c++) {  // Visit each column.
            vector<int> col;  // Create a sequence for the column.
            for (int r = 0; r < n; r++) col.push_back(grid[r][c]);  // Copy column elements from top to bottom.
            answer += counts[col];  // Add the number of rows equal to this column.
        }  // Close the current block or class.
        return answer;  // Return the total.
    }  // Close the current block or class.
};  // Close the current block or class.
