class Solution {
    private int distance(int x, int y, int a, int b) { return Math.abs(x-a) + Math.abs(y-b); }
    public int minimumCost(int[] start, int[] target, int[][] specialRoads) {
        int n = specialRoads.length + 1;
        int[][] points = new int[n][2];
        points[0] = start;
        for (int i = 1; i < n; i++) { points[i][0] = specialRoads[i-1][2]; points[i][1] = specialRoads[i-1][3]; }
        int[] dist = new int[n];
        java.util.Arrays.fill(dist, Integer.MAX_VALUE / 2);
        dist[0] = 0;
        boolean[] used = new boolean[n];
        int answer = distance(start[0], start[1], target[0], target[1]);
        for (int step = 0; step < n; step++) {
            int u = -1;
            for (int i = 0; i < n; i++) if (!used[i] && (u == -1 || dist[i] < dist[u])) u = i;
            used[u] = true;
            int x = points[u][0], y = points[u][1];
            answer = Math.min(answer, dist[u] + distance(x, y, target[0], target[1]));
            for (int j = 0; j < specialRoads.length; j++) {
                int[] r = specialRoads[j];
                dist[j+1] = Math.min(dist[j+1], dist[u] + distance(x, y, r[0], r[1]) + r[4]);
            }
        }
        return answer;
    }
}