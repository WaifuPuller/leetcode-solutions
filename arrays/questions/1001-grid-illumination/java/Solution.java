class Solution {
    public int[] gridIllumination(int n, int[][] lamps, int[][] queries) {
        Set<Long> active = new HashSet<>();
        Map<Integer, Integer> rows = new HashMap<>(), cols = new HashMap<>();
        Map<Integer, Integer> diag = new HashMap<>(), anti = new HashMap<>();
        for (int[] lamp : lamps) {
            int r = lamp[0], c = lamp[1];
            long key = (long) r * n + c;
            if (!active.add(key)) continue;
            rows.merge(r, 1, Integer::sum);
            cols.merge(c, 1, Integer::sum);
            diag.merge(r - c, 1, Integer::sum);
            anti.merge(r + c, 1, Integer::sum);
        }
        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++) {
            int r = queries[i][0], c = queries[i][1];
            if (rows.getOrDefault(r, 0) > 0 || cols.getOrDefault(c, 0) > 0 ||
                diag.getOrDefault(r - c, 0) > 0 || anti.getOrDefault(r + c, 0) > 0) answer[i] = 1;
            for (int x = Math.max(0, r - 1); x <= Math.min(n - 1, r + 1); x++) {
                for (int y = Math.max(0, c - 1); y <= Math.min(n - 1, c + 1); y++) {
                    if (active.remove((long) x * n + y)) {
                        rows.merge(x, -1, Integer::sum);
                        cols.merge(y, -1, Integer::sum);
                        diag.merge(x - y, -1, Integer::sum);
                        anti.merge(x + y, -1, Integer::sum);
                    }
                }
            }
        }
        return answer;
    }
}
