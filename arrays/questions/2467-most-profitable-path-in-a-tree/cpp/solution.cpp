#include <algorithm>
#include <climits>
#include <stack>
#include <array>
#include <vector>
class Solution {
public:
    int mostProfitablePath(std::vector<std::vector<int>>& edges, int bob, std::vector<int>& amount) {
        int n = amount.size();
        std::vector<std::vector<int>> g(n);
        for (auto& e : edges) { g[e[0]].push_back(e[1]); g[e[1]].push_back(e[0]); }
        std::vector<int> parent(n, -1), order(1, 0), bt(n, n + 1);
        for (int i = 0; i < (int)order.size(); ++i) {
            int u = order[i];
            for (int v : g[u]) if (v != parent[u]) { parent[v] = u; order.push_back(v); }
        }
        for (int u = bob, t = 0; u != -1; u = parent[u], ++t) bt[u] = t;
        int best = INT_MIN;
        std::stack<std::array<int, 3>> stack;
        stack.push({0, 0, 0});
        while (!stack.empty()) {
            auto state = stack.top(); stack.pop();
            int u = state[0], t = state[1], score = state[2];
            if (t < bt[u]) score += amount[u];
            else if (t == bt[u]) score += amount[u] / 2;
            if (u != 0 && g[u].size() == 1) best = std::max(best, score);
            for (int v : g[u]) if (v != parent[u]) stack.push({v, t + 1, score});
        }
        return best;
    }
};
