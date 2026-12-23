class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int findCircleNum(vector<vector<int>>& isConnected) {  // Define the method and its input parameters.
        int n = isConnected.size(), count = 0;  // Store the city and province counts.
        vector<bool> seen(n);  // Allocate visited flags.
        for (int start = 0; start < n; start++) {  // Inspect each starting city.
            if (seen[start]) continue;  // Skip visited cities.
            count++;  // Count a new province.
            stack<int> pending;  // Create a traversal stack.
            seen[start] = true;  // Mark the starting city.
            pending.push(start);  // Push it onto the stack.
            while (!pending.empty()) {  // Process pending cities.
                int city = pending.top();  // Read a city.
                pending.pop();  // Remove it from the stack.
                for (int other = 0; other < n; other++) {  // Inspect its possible neighbors.
                    if (isConnected[city][other] && !seen[other]) {  // Find connected unseen cities.
                        seen[other] = true;  // Mark the neighbor visited.
                        pending.push(other);  // Schedule it.
                    }  // Close the current block or class.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return count;  // Return the province count.
    }  // Close the current block or class.
};  // Close the current block or class.
