class Solution {
    public int minDifficulty(int[] jobDifficulty, int d) {
        int n = jobDifficulty.length;
        if (n < d) return -1;
        int inf = 1000000000;
        int[] previous = new int[n + 1];
        java.util.Arrays.fill(previous, inf);
        previous[0] = 0;
        for (int day = 1; day <= d; day++) {
            int[] current = new int[n + 1];
            java.util.Arrays.fill(current, inf);
            for (int end = day; end <= n; end++) {
                int hardest = 0;
                for (int start = end - 1; start >= day - 1; start--) {
                    hardest = Math.max(hardest, jobDifficulty[start]);
                    current[end] = Math.min(current[end], previous[start] + hardest);
                }
            }
            previous = current;
        }
        return previous[n];
    }
}