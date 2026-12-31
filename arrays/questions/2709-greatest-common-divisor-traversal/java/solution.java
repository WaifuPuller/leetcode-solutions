class Solution {
    private int find(int[] parent, int i) {
        while (parent[i] != i) { parent[i] = parent[parent[i]]; i = parent[i]; }
        return i;
    }
    private void union(int[] parent, int[] size, int a, int b) {
        a = find(parent, a); b = find(parent, b);
        if (a == b) return;
        if (size[a] < size[b]) { int t = a; a = b; b = t; }
        parent[b] = a; size[a] += size[b];
    }
    public boolean canTraverseAllPairs(int[] nums) {
        int n = nums.length;
        if (n == 1) return true;
        int limit = 0;
        for (int x : nums) { if (x == 1) return false; limit = Math.max(limit, x); }
        int[] spf = new int[limit+1];
        for (int p = 2; p*p <= limit; p++) if (spf[p] == 0)
            for (int v = p*p; v <= limit; v += p) if (spf[v] == 0) spf[v] = p;
        int[] parent = new int[n], size = new int[n], owner = new int[limit+1];
        java.util.Arrays.fill(owner, -1);
        for (int i = 0; i < n; i++) { parent[i] = i; size[i] = 1; }
        for (int i = 0; i < n; i++) {
            int x = nums[i];
            while (x > 1) {
                int p = spf[x] == 0 ? x : spf[x];
                if (owner[p] == -1) owner[p] = i;
                else union(parent, size, i, owner[p]);
                while (x % p == 0) x /= p;
            }
        }
        return size[find(parent, 0)] == n;
    }
}