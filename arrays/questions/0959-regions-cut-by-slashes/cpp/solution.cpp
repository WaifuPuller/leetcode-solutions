// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Store the union-find roots.
    vector<int> parent;
    int findRoot(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    int unite(int a, int b) {
        a = findRoot(a);
        b = findRoot(b);
        if (a == b) {
            return 0;
        }
        parent[b] = a;
        return 1;
    }
public:
    int regionsBySlashes(vector<string>& grid) {
        int n = grid.size(), regions = 4 * n * n;
        parent.resize(regions);
        iota(parent.begin(), parent.end(), 0);
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                // Find this cell's first triangle.
                int base = 4 * (r * n + c);
                // Read the cell divider.
                char ch = grid[r][c];
                if (ch == '/') {
                    // Count successful merges.
                    regions -= unite(base, base + 3);
                    // Count successful merges.
                    regions -= unite(base + 1, base + 2);
                } else if (ch == ' ') {
                    // Count successful merges.
                    regions -= unite(base, base + 1);
                    // Count successful merges.
                    regions -= unite(base + 1, base + 2);
                    // Count successful merges.
                    regions -= unite(base + 2, base + 3);
                } else {
                    // Count successful merges.
                    regions -= unite(base, base + 1);
                    // Count successful merges.
                    regions -= unite(base + 2, base + 3);
                }
                if (r + 1 < n) {
                    // Count successful merges.
                    regions -= unite(base + 2, base + 4 * n);
                }
                if (c + 1 < n) {
                    // Count successful merges.
                    regions -= unite(base + 1, base + 7);
                }
            }
        }
        return regions;
    }
};