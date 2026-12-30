class Solution {
    public int mostProfitablePath(int[][] edges, int bob, int[] amount) {
        int n = amount.length;
        java.util.List<java.util.List<Integer>> g = new java.util.ArrayList<>();
        for (int i = 0; i < n; i++) g.add(new java.util.ArrayList<>());
        for (int[] e : edges) { g.get(e[0]).add(e[1]); g.get(e[1]).add(e[0]); }
        int[] parent = new int[n], order = new int[n], bt = new int[n];
        java.util.Arrays.fill(parent, -1);
        java.util.Arrays.fill(bt, n + 1);
        int size = 1;
        for (int i = 0; i < size; i++) {
            int u = order[i];
            for (int v : g.get(u)) if (v != parent[u]) { parent[v] = u; order[size++] = v; }
        }
        for (int u = bob, t = 0; u != -1; u = parent[u], t++) bt[u] = t;
        int best = Integer.MIN_VALUE;
        java.util.ArrayDeque<int[]> stack = new java.util.ArrayDeque<>();
        stack.push(new int[]{0, 0, 0});
        while (!stack.isEmpty()) {
            int[] state = stack.pop();
            int u = state[0], t = state[1], score = state[2];
            if (t < bt[u]) score += amount[u];
            else if (t == bt[u]) score += amount[u] / 2;
            if (u != 0 && g.get(u).size() == 1) best = Math.max(best, score);
            for (int v : g.get(u)) if (v != parent[u]) stack.push(new int[]{v, t + 1, score});
        }
        return best;
    }
}
