class Solution {
    public long minCost(int[] nums, int[] cost) {
        int n = nums.length;
        int[][] pairs = new int[n][2];
        long total = 0;
        for (int i = 0; i < n; i++) {
            pairs[i][0] = nums[i];
            pairs[i][1] = cost[i];
            total += cost[i];
        }
        java.util.Arrays.sort(pairs, (a, b) -> Integer.compare(a[0], b[0]));
        long weight = 0;
        int target = pairs[0][0];
        for (int[] pair : pairs) {
            weight += pair[1];
            if (2 * weight >= total) {
                target = pair[0];
                break;
            }
        }
        long answer = 0;
        for (int[] pair : pairs)
            answer += Math.abs((long) pair[0] - target) * pair[1];
        return answer;
    }
}
