class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int minReorder(int n, vector<vector<int>>& connections) {  // Define the method and its input parameters.
        vector<vector<pair<int, int>>> graph(n);  // Create adjacency lists of neighbor-cost pairs.
        for (auto& road : connections) {  // Read each directed road.
            graph[road[0]].push_back({road[1], 1});  // Record outward travel with cost one.
            graph[road[1]].push_back({road[0], 0});  // Record backward travel with cost zero.
        }  // Close the current block or class.
        vector<bool> seen(n);  // Allocate visited flags.
        stack<int> pending;  // Create a traversal stack.
        seen[0] = true;  // Mark city zero visited.
        pending.push(0);  // Push city zero.
        int changes = 0;  // Initialize the reversal count.
        while (!pending.empty()) {  // Process pending cities.
            int city = pending.top();  // Read the next city.
            pending.pop();  // Remove it from the stack.
            for (auto edge : graph[city]) {  // Read neighboring edges.
                if (!seen[edge.first]) {  // Check whether the neighbor is new.
                    seen[edge.first] = true;  // Mark it visited.
                    changes += edge.second;  // Add the reversal cost.
                    pending.push(edge.first);  // Schedule it.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return changes;  // Return the reversal count.
    }  // Close the current block or class.
};  // Close the current block or class.
