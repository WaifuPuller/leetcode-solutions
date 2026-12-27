// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        // Store indices in increasing value order.
        stack<int> indices;
        // Use 64-bit arithmetic.
        long long total = 0;
        int n = arr.size();
        // Include a final position to empty the stack.
        for (int right = 0; right <= n; ++right) {
            // Pop values that are too large or equal.
            while (!indices.empty() && (right == n || arr[indices.top()] >= arr[right])) {
                // Remove the index whose contribution is ready.
                int middle = indices.top();
                // Remove the processed index.
                indices.pop();
                // Find the previous strictly smaller index.
                int left = indices.empty() ? -1 : indices.top();
                // Count endpoint choices and keep the remainder.
                total = (total + 1LL * arr[middle] * (middle - left) * (right - middle)) % 1000000007;
            }
            // Only push real array indices.
            if (right < n) {
                indices.push(right);
            }
        }
        return static_cast<int>(total);
    }
};