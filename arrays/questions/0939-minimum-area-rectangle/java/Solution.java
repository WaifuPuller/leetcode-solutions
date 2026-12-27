// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minAreaRect(int[][] points) {
        // Group points in sorted columns.
        Map<Integer, List<Integer>> columns = new TreeMap<>();
        for (int[] point : points) {
            columns.computeIfAbsent(point[0], key -> new ArrayList<>()).add(point[1]);
        }
        // Remember each pair's latest column.
        Map<Long, Integer> last = new HashMap<>();
        int best = Integer.MAX_VALUE;
        for (Map.Entry<Integer, List<Integer>> column : columns.entrySet()) {
            int x = column.getKey();
            List<Integer> ys = column.getValue();
            Collections.sort(ys);
            for (int i = 0; i < ys.size(); i++) {
                for (int j = i + 1; j < ys.size(); j++) {
                    // Pack the two y coordinates.
                    long pair = ((long) ys.get(i) << 32) | (ys.get(j) & 0xffffffffL);
                    if (last.containsKey(pair)) {
                        // Compute width times height.
                        int area = (x - last.get(pair)) * (ys.get(j) - ys.get(i));
                        best = Math.min(best, area);
                    }
                    last.put(pair, x);
                }
            }
        }
        return best == Integer.MAX_VALUE ? 0 : best;
    }
}