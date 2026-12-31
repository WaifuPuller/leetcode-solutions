class Solution {
    private boolean mark(int u, int parent, int target, List<List<Integer>> adj, int[] freq) {
        if (u == target) {
            freq[u]++;
            return true;
        }
        for (int v : adj.get(u)) {
            if (v != parent && mark(v, u, target, adj, freq)) {
                freq[u]++;
                return true;
            }
        }
        return false;
    }
    private int[] dp(int u, int parent, List<List<Integer>> adj, int[] price, int[] freq) {
        int full = price[u] * freq[u], half = (price[u] / 2) * freq[u];
        for (int v : adj.get(u)) if (v != parent) {
            int[] child = dp(v, u, adj, price, freq);
            full += Math.min(child[0], child[1]);
            half += child[0];
        }
        return new int[]{full, half};
    }
    public int minimumTotalPrice(int n, int[][] edges, int[] price, int[][] trips) {
        List<List<Integer>> adj = new ArrayList<>();
        for (int i = 0; i < n; i++) adj.add(new ArrayList<>());
        for (int[] e : edges) {
            adj.get(e[0]).add(e[1]);
            adj.get(e[1]).add(e[0]);
        }
        int[] freq = new int[n];
        for (int[] trip : trips) mark(trip[0], -1, trip[1], adj, freq);
        int[] result = dp(0, -1, adj, price, freq);
        return Math.min(result[0], result[1]);
    }
}