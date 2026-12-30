class Solution {
    public int[] maxPoints(int[][] grid, int[] queries) {
        int m = grid.length, n = grid[0].length;
        boolean[][] seen = new boolean[m][n];
        Integer[] order = new Integer[queries.length];
        for (int i = 0; i < order.length; i++) order[i] = i;
        java.util.Arrays.sort(order, (a, b) -> Integer.compare(queries[a], queries[b]));
        java.util.PriorityQueue<int[]> heap = new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        heap.add(new int[]{grid[0][0], 0, 0});
        seen[0][0] = true;
        int[] answer = new int[queries.length];
        int points = 0;
        int[] d = {1, 0, -1, 0, 1};
        for (int index : order) {
            while (!heap.isEmpty() && heap.peek()[0] < queries[index]) {
                int[] cell = heap.poll();
                points++;
                for (int k = 0; k < 4; k++) {
                    int r = cell[1] + d[k], c = cell[2] + d[k + 1];
                    if (r >= 0 && r < m && c >= 0 && c < n && !seen[r][c]) {
                        seen[r][c] = true;
                        heap.add(new int[]{grid[r][c], r, c});
                    }
                }
            }
            answer[index] = points;
        }
        return answer;
    }
}
