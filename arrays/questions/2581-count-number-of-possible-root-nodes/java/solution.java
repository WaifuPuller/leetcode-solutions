class Solution {
    public int rootCount(int[][] edges, int[][] guesses, int k) {
        int n = edges.length + 1;
        java.util.List<java.util.List<Integer>> g = new java.util.ArrayList<>();
        for (int i = 0; i < n; i++) g.add(new java.util.ArrayList<>());
        for (int[] e : edges) { g.get(e[0]).add(e[1]); g.get(e[1]).add(e[0]); }
        java.util.Set<Long> guessed = new java.util.HashSet<>();
        for (int[] e : guesses) guessed.add((long)e[0]*n + e[1]);
        int[] parent = new int[n], order = new int[n], scores = new int[n];
        java.util.Arrays.fill(parent, -1);
        int size = 1;
        for (int i = 0; i < size; i++) {
            int u = order[i];
            for (int v : g.get(u)) if (v != parent[u]) {
                parent[v] = u; order[size++] = v;
                if (guessed.contains((long)u*n+v)) scores[0]++;
            }
        }
        int answer = 0;
        for (int u : order) {
            if (scores[u] >= k) answer++;
            for (int v : g.get(u)) if (v != parent[u]) {
                scores[v] = scores[u] - (guessed.contains((long)u*n+v) ? 1 : 0)
                    + (guessed.contains((long)v*n+u) ? 1 : 0);
            }
        }
        return answer;
    }
}
