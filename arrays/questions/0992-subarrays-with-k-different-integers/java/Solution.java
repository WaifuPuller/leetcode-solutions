// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int atMost(int[] nums, int k) {
        if (k < 0) return 0;
        Map<Integer, Integer> counts = new HashMap<>();
        int left = 0, total = 0;
        for (int right = 0; right < nums.length; right++) {
            int value = nums[right];
            counts.put(value, counts.getOrDefault(value, 0) + 1);
            while (counts.size() > k) {
                int old = nums[left++];
                int remaining = counts.get(old) - 1;
                if (remaining == 0) counts.remove(old);
                else counts.put(old, remaining);
            }
            total += right - left + 1;
        }
        return total;
    }

    public int subarraysWithKDistinct(int[] nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
}
