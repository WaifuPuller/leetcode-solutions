class Solution {
    public int nearestValidPoint(int x, int y, int[][] points) {
        int bestIndex = -1, bestDistance = Integer.MAX_VALUE;
        for (int i = 0; i < points.length; i++) {
            int px = points[i][0], py = points[i][1];
            if (px == x || py == y) {
                int distance = Math.abs(px - x) + Math.abs(py - y);
                if (distance < bestDistance) {
                    bestDistance = distance;
                    bestIndex = i;
                }
            }
        }
        return bestIndex;
    }
}