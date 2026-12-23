class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {  // Define the method and its input parameters.
        unordered_map<string, vector<pair<string, double>>> graph;  // Map variables to weighted neighbors.
        for (int i = 0; i < values.size(); i++) {  // Read each equation.
            string a = equations[i][0], b = equations[i][1];  // Extract its variables.
            graph[a].push_back({b, values[i]});  // Add the forward ratio.
            graph[b].push_back({a, 1.0 / values[i]});  // Add the reciprocal ratio.
        }  // Close the current block or class.
        vector<double> answers;  // Create the answer list.
        for (auto& query : queries) {  // Read each query.
            string start = query[0], end = query[1];  // Extract numerator and denominator.
            if (!graph.count(start) || !graph.count(end)) {  // Check for unknown variables.
                answers.push_back(-1.0);  // Record an unavailable ratio.
                continue;  // Skip this query.
            }  // Close the current block or class.
            stack<pair<string, double>> pending;  // Create a stack of variables and products.
            unordered_set<string> seen;  // Track visited variables.
            pending.push({start, 1.0});  // Push the numerator with product one.
            seen.insert(start);  // Mark it visited.
            double result = -1.0;  // Default to unavailable.
            while (!pending.empty()) {  // Search reachable variables.
                auto entry = pending.top();  // Read the next entry.
                pending.pop();  // Remove it from the stack.
                string node = entry.first;  // Extract the variable.
                double product = entry.second;  // Extract its path product.
                if (node == end) {  // Check for the denominator.
                    result = product;  // Save the ratio.
                    break;  // Stop the search.
                }  // Close the current block or class.
                for (auto edge : graph[node]) {  // Read weighted neighbors.
                    if (seen.insert(edge.first).second) {  // Visit each variable once.
                        pending.push({edge.first, product * edge.second});  // Push the neighbor with the multiplied ratio.
                    }  // Close the current block or class.
                }  // Close the current block or class.
            }  // Close the current block or class.
            answers.push_back(result);  // Record the result.
        }  // Close the current block or class.
        return answers;  // Return all results.
    }  // Close the current block or class.
};  // Close the current block or class.
