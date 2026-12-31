class Solution {
    public int minimumVisitedCells(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        List<PriorityQueue<int[]>> cols = new ArrayList<>();
        for (int j = 0; j < n; j++) cols.add(new PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0])));
        for (int i = 0; i < m; i++) {
            PriorityQueue<int[]> row = new PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
            for (int j = 0; j < n; j++) {
                PriorityQueue<int[]> col = cols.get(j);
                while (!row.isEmpty() && row.peek()[1] < j) row.poll();
                while (!col.isEmpty() && col.peek()[1] < i) col.poll();
                int d = i == 0 && j == 0 ? 1 : Integer.MAX_VALUE;
                if (!row.isEmpty()) d = Math.min(d, row.peek()[0] + 1);
                if (!col.isEmpty()) d = Math.min(d, col.peek()[0] + 1);
                if (i == m - 1 && j == n - 1) return d == Integer.MAX_VALUE ? -1 : d;
                if (d == Integer.MAX_VALUE || grid[i][j] == 0) continue;
                row.add(new int[]{d, j + grid[i][j]});
                col.add(new int[]{d, i + grid[i][j]});
            }
        }
        return -1;
    }
}