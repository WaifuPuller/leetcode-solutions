class Solution {
public:
    int collectTheCoins(vector<int>& coins, vector<vector<int>>& edges) {
        int n = coins.size(), remaining = n - 1;
        vector<vector<int>> adj(n);
        vector<int> degree(n, 0);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
            ++degree[e[0]];
            ++degree[e[1]];
        }
        queue<int> leaves;
        for (int i = 0; i < n; ++i)
            if (degree[i] == 1 && coins[i] == 0) leaves.push(i);
        while (!leaves.empty()) {
            int u = leaves.front(); leaves.pop();
            if (degree[u] == 0) continue;
            degree[u] = 0;
            --remaining;
            for (int v : adj[u]) if (degree[v] > 0) {
                --degree[v];
                if (degree[v] == 1 && coins[v] == 0) leaves.push(v);
            }
        }
        for (int i = 0; i < n; ++i)
            if (degree[i] == 1) leaves.push(i);
        for (int round = 0; round < 2; ++round) {
            int count = leaves.size();
            while (count--) {
                int u = leaves.front(); leaves.pop();
                if (degree[u] == 0) continue;
                degree[u] = 0;
                --remaining;
                for (int v : adj[u]) if (degree[v] > 0) {
                    --degree[v];
                    if (degree[v] == 1) leaves.push(v);
                }
            }
        }
        return 2 * remaining;
    }
};