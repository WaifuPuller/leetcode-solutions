class Solution {
    public long countSubarrays(int[] nums, int minK, int maxK) {
        int bad = -1, low = -1, high = -1;
        long answer = 0;
        for (int i = 0; i < nums.length; i++) {
            int x = nums[i];
            if (x < minK || x > maxK) bad = i;
            if (x == minK) low = i;
            if (x == maxK) high = i;
            answer += Math.max(0, Math.min(low, high) - bad);
        }
        return answer;
    }
}
