class Solution {  // Define the class used by LeetCode.
    public long maxScore(int[] nums1, int[] nums2, int k) {  // Define the method and its parameters.
        int n = nums1.length;  // Count the pairs.
        Integer[] order = new Integer[n];  // Store indices for sorting.
        for (int i = 0; i < n; i++) order[i] = i;  // Fill the index array.
        Arrays.sort(order, (a, b) -> Integer.compare(nums2[b], nums2[a]));  // Sort by decreasing nums2.
        PriorityQueue<Integer> heap = new PriorityQueue<>();  // Keep the largest nums1 values.
        long total = 0, best = 0;  // Use long for sums and products.
        for (int i : order) {  // Define the method and its parameters.
            heap.add(nums1[i]);  // Add the current value.
            total += nums1[i];  // Update the sum.
            if (heap.size() > k) total -= heap.remove();  // Remove the smallest excess value.
            if (heap.size() == k) best = Math.max(best, total * nums2[i]);  // Evaluate a complete selection.
        }  // Close the current block or class.
        return best;  // Return the largest score.
    }  // Close the current block or class.
}  // Close the current block or class.
