class Solution {
public:
    int rootCount(vector<vector<int>>& edges, vector<vector<int>>& guesses, int k) {
        int n = edges.size() + 1;
        vector<vector<int>> g(n);
        for (auto& e : edges) { g[e[0]].push_back(e[1]); g[e[1]].push_back(e[0]); }
        unordered_set<long long> guessed;
        for (auto& e : guesses) guessed.insert((long long)e[0]*n + e[1]);
        vector<int> parent(n, -1), order(1, 0), scores(n);
        for (int i = 0; i < order.size(); ++i) {
            int u = order[i];
            for (int v : g[u]) if (v != parent[u]) {
                parent[v] = u; order.push_back(v);
                if (guessed.count((long long)u*n+v)) ++scores[0];
            }
        }
        int answer = 0;
        for (int u : order) {
            if (scores[u] >= k) ++answer;
            for (int v : g[u]) if (v != parent[u]) {
                scores[v] = scores[u] - (int)guessed.count((long long)u*n+v)
                    + (int)guessed.count((long long)v*n+u);
            }
        }
        return answer;
    }
};
