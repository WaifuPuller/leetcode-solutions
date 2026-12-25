class Solution {  // Define the class used by LeetCode.
    void visit(int start, int remaining, int k, vector<int>& path, vector<vector<int>>& result) {  // Explore the current choices.
        if (path.size() == k) {  // Define the method and its parameters.
            if (remaining == 0) result.push_back(path);  // Copy a valid combination.
            return;  // Stop this branch at length k.
        }  // Close the current block or class.
        for (int value = start; value <= 9 && value <= remaining; value++) {  // Define the method and its parameters.
            path.push_back(value);  // Choose the number.
            visit(value + 1, remaining - value, k, path, result);  // Explore larger numbers.
            path.pop_back();  // Undo the choice.
        }  // Close the current block or class.
    }  // Close the current block or class.
public:  // Make the following members accessible.
    vector<vector<int>> combinationSum3(int k, int n) {  // Define the method and its parameters.
        vector<vector<int>> result;  // Store valid combinations.
        vector<int> path;  // Hold the current choices.
        visit(1, n, k, path, result);  // Begin with all numbers available.
        return result;  // Return the answers.
    }  // Close the current block or class.
};  // Close the current block or class.
