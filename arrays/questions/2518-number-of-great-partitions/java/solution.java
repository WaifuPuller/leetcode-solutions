class Solution {
    public int countPartitions(int[] nums, int k) {
        long mod = 1000000007L, total = 0, all = 1;
        for (int x : nums) { total += x; all = all * 2 % mod; }
        if (total < 2L * k) return 0;
        long[] ways = new long[k];
        ways[0] = 1;
        for (int x : nums)
            for (int s = k - 1; s >= x; s--) ways[s] = (ways[s] + ways[s - x]) % mod;
        long bad = 0;
        for (long w : ways) bad = (bad + w) % mod;
        return (int)((all - 2 * bad + 2 * mod) % mod);
    }
}
