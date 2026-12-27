// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Encode two coordinates as one key.
    private long key(int x, int y) {
        return ((long)x << 32) ^ (y & 0xffffffffL);
    }
    public int robotSim(int[] commands, int[][] obstacles) {
        // Store obstacle keys.
        Set<Long> blocked = new HashSet<>();
        for (int[] p : obstacles) blocked.add(key(p[0], p[1]));
        int[] dx = {0, 1, 0, -1}, dy = {1, 0, -1, 0};
        int x = 0, y = 0, direction = 0;
        long best = 0;
        for (int command : commands) {
            if (command == -1) direction = (direction + 1) % 4;
            else if (command == -2) direction = (direction + 3) % 4;
            else {
                for (int i = 0; i < command; i++) {
                    int nx = x + dx[direction], ny = y + dy[direction];
                    if (blocked.contains(key(nx, ny))) break;
                    x = nx;
                    y = ny;
                    // Update the farthest squared distance.
                    best = Math.max(best, (long)x * x + (long)y * y);
                }
            }
        }
        return (int)best;
    }
}
