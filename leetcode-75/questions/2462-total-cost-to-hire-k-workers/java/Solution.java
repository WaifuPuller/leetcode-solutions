class Solution {  // Define the class used by LeetCode.
    public long totalCost(int[] costs, int k, int candidates) {  // Define the method and its parameters.
        PriorityQueue<int[]> heap = new PriorityQueue<>((a, b) -> a[0] == b[0] ? Integer.compare(a[1], b[1]) : Integer.compare(a[0], b[0]));  // Order workers by cost and index.
        int left = 0, right = costs.length - 1;  // Track unseen workers.
        for (int i = 0; i < candidates && left <= right; i++, left++) heap.add(new int[]{costs[left], left});  // Load the left window.
        for (int i = 0; i < candidates && left <= right; i++, right--) heap.add(new int[]{costs[right], right});  // Load the right window without overlap.
        long total = 0;  // Accumulate costs in a wide integer.
        for (int i = 0; i < k; i++) {  // Define the method and its parameters.
            int[] worker = heap.remove();  // Select the cheapest eligible worker.
            total += worker[0];  // Add the cost.
            if (left <= right) {  // Define the method and its parameters.
                if (worker[1] < left) {  // Check whether the worker came from the left.
                    heap.add(new int[]{costs[left], left});  // Refill the left window.
                    left++;  // Move the left boundary.
                } else {  // Otherwise handle the other case.
                    heap.add(new int[]{costs[right], right});  // Refill the right window.
                    right--;  // Move the right boundary.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return total;  // Return the total cost.
    }  // Close the current block or class.
}  // Close the current block or class.
