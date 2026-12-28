// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int visit(int[] nums, boolean[][] adjacent, int[][] memo, int mask, int last) {
        int n = nums.length;
        if (mask == (1 << n) - 1) return 1;
        if (memo[mask][last + 1] != -1) return memo[mask][last + 1];
        int total = 0;
        for (int i = 0; i < n; i++) {
            if ((mask & (1 << i)) != 0) continue;
            if (i > 0 && nums[i] == nums[i - 1] && (mask & (1 << (i - 1))) == 0) continue;
            if (last >= 0 && !adjacent[last][i]) continue;
            total += visit(nums, adjacent, memo, mask | (1 << i), i);
        }
        return memo[mask][last + 1] = total;
    }

    public int numSquarefulPerms(int[] nums) {
        Arrays.sort(nums);
        int n = nums.length;
        boolean[][] adjacent = new boolean[n][n];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                long sum = (long) nums[i] + nums[j];
                long root = (long) Math.sqrt(sum);
                adjacent[i][j] = root * root == sum;
            }
        }
        int[][] memo = new int[1 << n][n + 1];
        for (int[] row : memo) Arrays.fill(row, -1);
        return visit(nums, adjacent, memo, 0, -1);
    }
}
