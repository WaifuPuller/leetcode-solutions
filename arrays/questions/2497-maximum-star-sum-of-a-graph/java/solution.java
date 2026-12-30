class Solution {
    public int maxStarSum(int[] vals, int[][] edges, int k) {
        java.util.List<java.util.List<Integer>> neighbors = new java.util.ArrayList<>();
        for (int v : vals) neighbors.add(new java.util.ArrayList<>());
        for (int[] e : edges) {
            if (vals[e[1]] > 0) neighbors.get(e[0]).add(vals[e[1]]);
            if (vals[e[0]] > 0) neighbors.get(e[1]).add(vals[e[0]]);
        }
        int best = Integer.MIN_VALUE;
        for (int i = 0; i < vals.length; i++) {
            java.util.List<Integer> group = neighbors.get(i);
            group.sort(java.util.Collections.reverseOrder());
            int sum = vals[i];
            for (int j = 0; j < Math.min(k, group.size()); j++) sum += group.get(j);
            best = Math.max(best, sum);
        }
        return best;
    }
}
