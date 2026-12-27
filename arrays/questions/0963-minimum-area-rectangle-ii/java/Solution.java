// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public double minAreaFreeRect(int[][] points) {
        // Group matching diagonals.
        Map<String, List<int[]>> groups = new HashMap<>();
        double best = Double.POSITIVE_INFINITY;
        for (int i = 0; i < points.length; i++) {
            int x = points[i][0], y = points[i][1];
            for (int j = i + 1; j < points.length; j++) {
                int u = points[j][0], v = points[j][1];
                // Identify the diagonal group.
                String key = (x + u) + "," + (y + v) + "," + ((long) (x - u) * (x - u) + (long) (y - v) * (y - v));
                List<int[]> diagonals = groups.computeIfAbsent(key, k -> new ArrayList<>());
                for (int[] point : diagonals) {
                    // Form the first side vector.
                    int ax = point[0] - x, ay = point[1] - y;
                    // Form the second side vector.
                    int bx = u - point[0], by = v - point[1];
                    best = Math.min(best, Math.abs(ax * by - ay * bx));
                }
                diagonals.add(new int[]{x, y});
            }
        }
        return Double.isInfinite(best) ? 0 : best;
    }
}