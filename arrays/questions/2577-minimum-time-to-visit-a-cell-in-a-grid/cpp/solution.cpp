class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        if (grid[0][1] > 1 && grid[1][0] > 1) return -1;
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        using State = tuple<int,int,int>;
        priority_queue<State, vector<State>, greater<State>> heap;
        dist[0][0] = 0;
        heap.emplace(0,0,0);
        int d[] = {1,0,-1,0,1};
        while (!heap.empty()) {
            auto [t,r,c] = heap.top(); heap.pop();
            if (t != dist[r][c]) continue;
            if (r == m-1 && c == n-1) return t;
            for (int k = 0; k < 4; ++k) {
                int a = r+d[k], b = c+d[k+1];
                if (a < 0 || a >= m || b < 0 || b >= n) continue;
                int arrival = t + 1;
                if (arrival < grid[a][b]) arrival = grid[a][b] + (grid[a][b] - arrival) % 2;
                if (arrival < dist[a][b]) {
                    dist[a][b] = arrival;
                    heap.emplace(arrival,a,b);
                }
            }
        }
        return -1;
    }
};
