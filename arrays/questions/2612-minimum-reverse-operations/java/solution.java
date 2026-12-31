class Solution {
    private int find(int x, int[] next) {
        while (next[x] != x) {
            next[x] = next[next[x]];
            x = next[x];
        }
        return x;
    }
    public int[] minReverseOperations(int n, int p, int[] banned, int k) {
        int[] next = new int[n + 2], dist = new int[n];
        for (int i = 0; i < n + 2; i++) next[i] = i;
        java.util.Arrays.fill(dist, -1);
        for (int x : banned) next[x] = find(x + 2, next);
        next[p] = find(p + 2, next);
        Queue<Integer> queue = new ArrayDeque<>();
        queue.add(p);
        dist[p] = 0;
        while (!queue.isEmpty()) {
            int i = queue.remove();
            int left = Math.max(0, i - k + 1), right = Math.min(i, n - k);
            int lo = 2 * left + k - 1 - i, hi = 2 * right + k - 1 - i;
            int j = find(lo, next);
            while (j <= hi) {
                dist[j] = dist[i] + 1;
                queue.add(j);
                next[j] = find(j + 2, next);
                j = find(j, next);
            }
        }
        return dist;
    }
}