class Solution {
    public int dieSimulator(int n, int[] rollMax) {
        final int mod = 1000000007;
        int[] total = new int[n + 1];
        int[][] end = new int[n + 1][6];
        total[0] = 1;
        for (int t = 1; t <= n; t++) {
            long sum = 0;
            for (int face = 0; face < 6; face++) {
                long count = total[t - 1];
                int limit = rollMax[face];
                if (t > limit) {
                    int earlier = t - limit - 1;
                    count -= (long) total[earlier] - end[earlier][face];
                }
                end[t][face] = (int) ((count % mod + mod) % mod);
                sum += end[t][face];
            }
            total[t] = (int) (sum % mod);
        }
        return total[n];
    }
}
