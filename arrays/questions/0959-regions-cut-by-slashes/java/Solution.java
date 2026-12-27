// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int[] parent;
    private int find(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    private int union(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) {
            return 0;
        }
        parent[b] = a;
        return 1;
    }
    public int regionsBySlashes(String[] grid) {
        int n = grid.length, regions = 4 * n * n;
        parent = new int[regions];
        for (int i = 0; i < regions; i++) {
            parent[i] = i;
        }
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                // Find this cell's first triangle.
                int base = 4 * (r * n + c);
                // Read the cell divider.
                char ch = grid[r].charAt(c);
                if (ch == '/') {
                    // Count successful merges.
                    regions -= union(base, base + 3);
                    // Count successful merges.
                    regions -= union(base + 1, base + 2);
                } else if (ch == ' ') {
                    // Count successful merges.
                    regions -= union(base, base + 1);
                    // Count successful merges.
                    regions -= union(base + 1, base + 2);
                    // Count successful merges.
                    regions -= union(base + 2, base + 3);
                } else {
                    // Count successful merges.
                    regions -= union(base, base + 1);
                    // Count successful merges.
                    regions -= union(base + 2, base + 3);
                }
                if (r + 1 < n) {
                    // Count successful merges.
                    regions -= union(base + 2, base + 4 * n);
                }
                if (c + 1 < n) {
                    // Count successful merges.
                    regions -= union(base + 1, base + 7);
                }
            }
        }
        return regions;
    }
}