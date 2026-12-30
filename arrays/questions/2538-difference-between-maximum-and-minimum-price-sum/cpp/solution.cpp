#include <algorithm>
#include <vector>
class Solution {
public:
    long long maxOutput(int n, std::vector<std::vector<int>>& edges, std::vector<int>& price) {
        std::vector<std::vector<int>> g(n);
        for (auto& e : edges) { g[e[0]].push_back(e[1]); g[e[1]].push_back(e[0]); }
        std::vector<int> parent(n, -1), order(1, 0);
        for (int i = 0; i < (int)order.size(); ++i) {
            int u = order[i];
            for (int v : g[u]) if (v != parent[u]) { parent[v] = u; order.push_back(v); }
        }
        std::vector<long long> keep(n), drop(n);
        long long best = 0;
        for (int i = n - 1; i >= 0; --i) {
            int u = order[i];
            long long a = price[u], b = 0;
            for (int v : g[u]) {
                if (v == parent[u]) continue;
                best = std::max(best, std::max(a + drop[v], b + keep[v]));
                a = std::max(a, price[u] + keep[v]);
                b = std::max(b, price[u] + drop[v]);
            }
            keep[u] = a; drop[u] = b;
        }
        return best;
    }
};
