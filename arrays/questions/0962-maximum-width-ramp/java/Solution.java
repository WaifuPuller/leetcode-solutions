// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int maxWidthRamp(int[] nums) {
        // Store useful left indices.
        Deque<Integer> candidates = new ArrayDeque<>();
        for (int i = 0; i < nums.length; i++) {
            if (candidates.isEmpty() || nums[i] < nums[candidates.peek()]) {
                candidates.push(i);
            }
        }
        int best = 0;
        for (int right = nums.length - 1; right >= 0; right--) {
            // Pop matching left endpoints.
            while (!candidates.isEmpty() && nums[candidates.peek()] <= nums[right]) {
                // Read the left endpoint.
                int left = candidates.pop();
                best = Math.max(best, right - left);
            }
        }
        return best;
    }
}