class Solution {
    public long countGood(int[] nums, int k) {
        java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
        int left = 0;
        long pairs = 0, answer = 0;
        for (int right = 0; right < nums.length; right++) {
            int x = nums[right], old = counts.getOrDefault(x, 0);
            pairs += old;
            counts.put(x, old + 1);
            while (pairs >= k) {
                answer += nums.length - right;
                int y = nums[left++], remaining = counts.get(y) - 1;
                counts.put(y, remaining);
                pairs -= remaining;
            }
        }
        return answer;
    }
}
