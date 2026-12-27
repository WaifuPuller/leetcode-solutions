// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int sumSubarrayMins(int[] arr) {
        // Store indices in increasing value order.
        Deque<Integer> stack = new ArrayDeque<>();
        // Use 64-bit arithmetic.
        long total = 0;
        int n = arr.length;
        // Include a final position to empty the stack.
        for (int right = 0; right <= n; right++) {
            // Pop values that are too large or equal.
            while (!stack.isEmpty() && (right == n || arr[stack.peek()] >= arr[right])) {
                // Remove the index whose contribution is ready.
                int middle = stack.pop();
                // Find the previous strictly smaller index.
                int left = stack.isEmpty() ? -1 : stack.peek();
                // Count endpoint choices and keep the remainder.
                total = (total + (long) arr[middle] * (middle - left) * (right - middle)) % 1000000007;
            }
            // Only push real array indices.
            if (right < n) {
                stack.push(right);
            }
        }
        return (int) total;
    }
}