// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size(), total = n * n;
        vector<int> parent(total), position(total);
        iota(parent.begin(), parent.end(), 0);
        for (int r = 0; r < n; ++r)
            for (int c = 0; c < n; ++c) position[grid[r][c]] = r * n + c;
        auto root = [&](int x) {
            while (parent[x] != x) { parent[x] = parent[parent[x]]; x = parent[x]; }
            return x;
        };
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        for (int t = 0; t < total; ++t) {
            int r = position[t] / n, c = position[t] % n;
            for (int k = 0; k < 4; ++k) {
                int x = r + dr[k], y = c + dc[k];
                if (x >= 0 && x < n && y >= 0 && y < n && grid[x][y] <= t)
                    parent[root(r * n + c)] = root(x * n + y);
            }
            if (root(0) == root(total - 1)) return t;
        }
        return 0;
    }
};