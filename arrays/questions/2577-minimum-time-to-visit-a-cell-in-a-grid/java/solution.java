class Solution {
    public int minimumTime(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        if (grid[0][1] > 1 && grid[1][0] > 1) return -1;
        int[][] dist = new int[m][n];
        for (int[] row : dist) java.util.Arrays.fill(row, Integer.MAX_VALUE);
        dist[0][0] = 0;
        java.util.PriorityQueue<int[]> heap = new java.util.PriorityQueue<>((a,b) -> Integer.compare(a[0], b[0]));
        heap.offer(new int[]{0,0,0});
        int[] d = {1,0,-1,0,1};
        while (!heap.isEmpty()) {
            int[] cur = heap.poll();
            int t = cur[0], r = cur[1], c = cur[2];
            if (t != dist[r][c]) continue;
            if (r == m-1 && c == n-1) return t;
            for (int k = 0; k < 4; k++) {
                int a = r+d[k], b = c+d[k+1];
                if (a < 0 || a >= m || b < 0 || b >= n) continue;
                int arrival = t + 1;
                if (arrival < grid[a][b]) arrival = grid[a][b] + (grid[a][b] - arrival) % 2;
                if (arrival < dist[a][b]) {
                    dist[a][b] = arrival;
                    heap.offer(new int[]{arrival,a,b});
                }
            }
        }
        return -1;
    }
}
