class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    long long totalCost(vector<int>& costs, int k, int candidates) {  // Define the method and its parameters.
        using Worker = pair<int, int>;  // Represent a worker by cost and index.
        priority_queue<Worker, vector<Worker>, greater<Worker>> heap;  // Order workers by cost and index.
        int left = 0, right = (int)costs.size() - 1;  // Track unseen workers.
        for (int i = 0; i < candidates && left <= right; i++, left++) heap.push({costs[left], left});  // Load the left window.
        for (int i = 0; i < candidates && left <= right; i++, right--) heap.push({costs[right], right});  // Load the right window without overlap.
        long long total = 0;  // Accumulate costs in a wide integer.
        for (int i = 0; i < k; i++) {  // Define the method and its parameters.
            auto worker = heap.top();  // Read the cheapest eligible worker.
            heap.pop();  // Remove the worker.
            total += worker.first;  // Add the hiring cost.
            if (left <= right) {  // Define the method and its parameters.
                if (worker.second < left) {  // Check which window lost a worker.
                    heap.push({costs[left], left});  // Refill the left window.
                    left++;  // Move the left boundary.
                } else {  // Otherwise handle the other case.
                    heap.push({costs[right], right});  // Refill the right window.
                    right--;  // Move the right boundary.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return total;  // Return the total cost.
    }  // Close the current block or class.
};  // Close the current block or class.
