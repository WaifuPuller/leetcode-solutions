class Solution {
    private long key(int r, int c) { return (long) r * 1000000 + c; }
    private boolean reachable(Set<Long> walls, int[] start, int[] goal, int limit) {
        Set<Long> seen = new HashSet<>();
        Deque<int[]> stack = new ArrayDeque<>();
        seen.add(key(start[0], start[1]));
        stack.push(start);
        int[][] dirs = {{1,0},{-1,0},{0,1},{0,-1}};
        while (!stack.isEmpty() && seen.size() <= limit) {
            int[] cell = stack.pop();
            if (cell[0] == goal[0] && cell[1] == goal[1]) return true;
            for (int[] d : dirs) {
                int r = cell[0] + d[0], c = cell[1] + d[1];
                if (r < 0 || r >= 1000000 || c < 0 || c >= 1000000) continue;
                long k = key(r, c);
                if (!walls.contains(k) && seen.add(k)) stack.push(new int[]{r, c});
            }
        }
        return seen.size() > limit;
    }
    public boolean isEscapePossible(int[][] blocked, int[] source, int[] target) {
        Set<Long> walls = new HashSet<>();
        for (int[] cell : blocked) walls.add(key(cell[0], cell[1]));
        int limit = walls.size() * (walls.size() - 1) / 2;
        return reachable(walls, source, target, limit) && reachable(walls, target, source, limit);
    }
}
