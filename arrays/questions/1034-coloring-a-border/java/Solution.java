class Solution {
    public int[][] colorBorder(int[][] grid, int row, int col, int color) {
        int rows = grid.length, cols = grid[0].length, original = grid[row][col];
        boolean[][] seen = new boolean[rows][cols];
        Deque<int[]> stack = new ArrayDeque<>();
        List<int[]> border = new ArrayList<>();
        int[][] dirs = {{1,0},{-1,0},{0,1},{0,-1}};
        seen[row][col] = true;
        stack.push(new int[]{row, col});
        while (!stack.isEmpty()) {
            int[] cell = stack.pop();
            int r = cell[0], c = cell[1];
            boolean edge = false;
            for (int[] d : dirs) {
                int x = r + d[0], y = c + d[1];
                if (x < 0 || x >= rows || y < 0 || y >= cols || grid[x][y] != original) {
                    edge = true;
                } else if (!seen[x][y]) {
                    seen[x][y] = true;
                    stack.push(new int[]{x, y});
                }
            }
            if (edge) border.add(cell);
        }
        for (int[] cell : border) grid[cell[0]][cell[1]] = color;
        return grid;
    }
}
