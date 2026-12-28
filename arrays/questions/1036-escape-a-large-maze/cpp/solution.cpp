class Solution {
    long long key(int r, int c) { return 1LL * r * 1000000 + c; }
    bool reachable(const unordered_set<long long>& walls, const vector<int>& start,
                   const vector<int>& goal, int limit) {
        unordered_set<long long> seen;
        vector<pair<int,int>> stack;
        seen.insert(key(start[0], start[1]));
        stack.push_back({start[0], start[1]});
        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        while (!stack.empty() && (int)seen.size() <= limit) {
            auto cell = stack.back();
            stack.pop_back();
            if (cell.first == goal[0] && cell.second == goal[1]) return true;
            for (auto& d : dirs) {
                int r = cell.first + d[0], c = cell.second + d[1];
                if (r < 0 || r >= 1000000 || c < 0 || c >= 1000000) continue;
                long long k = key(r, c);
                if (!walls.count(k) && seen.insert(k).second) stack.push_back({r, c});
            }
        }
        return (int)seen.size() > limit;
    }
public:
    bool isEscapePossible(vector<vector<int>>& blocked, vector<int>& source, vector<int>& target) {
        unordered_set<long long> walls;
        for (const auto& cell : blocked) walls.insert(key(cell[0], cell[1]));
        int limit = (int)walls.size() * ((int)walls.size() - 1) / 2;
        return reachable(walls, source, target, limit) && reachable(walls, target, source, limit);
    }
};
