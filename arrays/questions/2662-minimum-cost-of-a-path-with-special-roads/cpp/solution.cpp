class Solution {
    int distance(int x, int y, int a, int b) { return abs(x-a) + abs(y-b); }
public:
    int minimumCost(vector<int>& start, vector<int>& target, vector<vector<int>>& specialRoads) {
        int n = specialRoads.size() + 1;
        vector<pair<int,int>> points = {{start[0], start[1]}};
        for (auto& r : specialRoads) points.push_back({r[2], r[3]});
        vector<int> dist(n, 1000000000);
        vector<bool> used(n);
        dist[0] = 0;
        int answer = distance(start[0], start[1], target[0], target[1]);
        for (int step = 0; step < n; ++step) {
            int u = -1;
            for (int i = 0; i < n; ++i) if (!used[i] && (u == -1 || dist[i] < dist[u])) u = i;
            used[u] = true;
            auto [x, y] = points[u];
            answer = min(answer, dist[u] + distance(x, y, target[0], target[1]));
            for (int j = 0; j < n-1; ++j) {
                auto& r = specialRoads[j];
                dist[j+1] = min(dist[j+1], dist[u] + distance(x, y, r[0], r[1]) + r[4]);
            }
        }
        return answer;
    }
};