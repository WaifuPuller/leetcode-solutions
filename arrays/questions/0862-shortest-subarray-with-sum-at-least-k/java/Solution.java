// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int shortestSubarray(int[] nums, int k) {
        int n = nums.length, best = n + 1;
        // Use a wide integer for cumulative sums.
        long[] prefix = new long[n + 1];
        for (int i = 0; i < n; i++) prefix[i + 1] = prefix[i] + nums[i];
        // Store promising starting indices.
        ArrayDeque<Integer> candidates = new ArrayDeque<>();
        for (int i = 0; i <= n; i++) {
            // Maintain the candidate deque.
            while (!candidates.isEmpty() && prefix[i] - prefix[candidates.peekFirst()] >= k)
                best = Math.min(best, i - candidates.removeFirst());
            // Maintain the candidate deque.
            while (!candidates.isEmpty() && prefix[candidates.peekLast()] >= prefix[i])
                candidates.removeLast();
            candidates.addLast(i);
        }
        return best <= n ? best : -1;
    }
}
