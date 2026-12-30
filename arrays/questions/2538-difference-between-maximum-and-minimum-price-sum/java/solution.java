class Solution {
    public long maxOutput(int n, int[][] edges, int[] price) {
        java.util.List<java.util.List<Integer>> g = new java.util.ArrayList<>();
        for (int i = 0; i < n; i++) g.add(new java.util.ArrayList<>());
        for (int[] e : edges) { g.get(e[0]).add(e[1]); g.get(e[1]).add(e[0]); }
        int[] parent = new int[n], order = new int[n];
        java.util.Arrays.fill(parent, -1);
        int size = 1;
        for (int i = 0; i < size; i++) {
            int u = order[i];
            for (int v : g.get(u)) if (v != parent[u]) { parent[v] = u; order[size++] = v; }
        }
        long[] keep = new long[n], drop = new long[n];
        long best = 0;
        for (int i = n - 1; i >= 0; i--) {
            int u = order[i];
            long a = price[u], b = 0;
            for (int v : g.get(u)) {
                if (v == parent[u]) continue;
                best = Math.max(best, Math.max(a + drop[v], b + keep[v]));
                a = Math.max(a, price[u] + keep[v]);
                b = Math.max(b, price[u] + drop[v]);
            }
            keep[u] = a; drop[u] = b;
        }
        return best;
    }
}
