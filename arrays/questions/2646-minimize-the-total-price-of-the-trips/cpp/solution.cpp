class Solution {
    bool mark(int u, int parent, int target, vector<vector<int>>& adj, vector<int>& freq) {
        if (u == target) {
            ++freq[u];
            return true;
        }
        for (int v : adj[u]) if (v != parent && mark(v, u, target, adj, freq)) {
            ++freq[u];
            return true;
        }
        return false;
    }
    pair<int, int> dp(int u, int parent, vector<vector<int>>& adj, vector<int>& price, vector<int>& freq) {
        int full = price[u] * freq[u], half = (price[u] / 2) * freq[u];
        for (int v : adj[u]) if (v != parent) {
            auto child = dp(v, u, adj, price, freq);
            full += min(child.first, child.second);
            half += child.first;
        }
        return {full, half};
    }
public:
    int minimumTotalPrice(int n, vector<vector<int>>& edges, vector<int>& price, vector<vector<int>>& trips) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> freq(n, 0);
        for (auto& trip : trips) mark(trip[0], -1, trip[1], adj, freq);
        auto result = dp(0, -1, adj, price, freq);
        return min(result.first, result.second);
    }
};