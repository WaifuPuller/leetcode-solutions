class Solution {
    public int countHillValley(int[] nums) {
        int[] clean = new int[nums.length];
        int n = 0;
        for (int x : nums) if (n == 0 || clean[n - 1] != x) clean[n++] = x;
        int count = 0;
        for (int i = 1; i + 1 < n; i++) {
            if ((clean[i] > clean[i-1] && clean[i] > clean[i+1]) ||
                (clean[i] < clean[i-1] && clean[i] < clean[i+1])) count++;
        }
        return count;
    }
}
