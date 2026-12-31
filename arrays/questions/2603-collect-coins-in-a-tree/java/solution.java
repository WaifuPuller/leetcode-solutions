class Solution {
    public int collectTheCoins(int[] coins, int[][] edges) {
        int n = coins.length, remaining = n - 1;
        List<List<Integer>> adj = new ArrayList<>();
        int[] degree = new int[n];
        for (int i = 0; i < n; i++) adj.add(new ArrayList<>());
        for (int[] e : edges) {
            adj.get(e[0]).add(e[1]);
            adj.get(e[1]).add(e[0]);
            degree[e[0]]++;
            degree[e[1]]++;
        }
        Queue<Integer> leaves = new ArrayDeque<>();
        for (int i = 0; i < n; i++)
            if (degree[i] == 1 && coins[i] == 0) leaves.add(i);
        while (!leaves.isEmpty()) {
            int u = leaves.remove();
            if (degree[u] == 0) continue;
            degree[u] = 0;
            remaining--;
            for (int v : adj.get(u)) if (degree[v] > 0) {
                degree[v]--;
                if (degree[v] == 1 && coins[v] == 0) leaves.add(v);
            }
        }
        for (int i = 0; i < n; i++) if (degree[i] == 1) leaves.add(i);
        for (int round = 0; round < 2; round++) {
            int count = leaves.size();
            while (count-- > 0) {
                int u = leaves.remove();
                if (degree[u] == 0) continue;
                degree[u] = 0;
                remaining--;
                for (int v : adj.get(u)) if (degree[v] > 0) {
                    degree[v]--;
                    if (degree[v] == 1) leaves.add(v);
                }
            }
        }
        return 2 * remaining;
    }
}