class Solution {
public:
    vector<int> minReverseOperations(int n, int p, vector<int>& banned, int k) {
        vector<int> next(n + 2), dist(n, -1);
        for (int i = 0; i < n + 2; ++i) next[i] = i;
        auto find = [&](int x) {
            while (next[x] != x) {
                next[x] = next[next[x]];
                x = next[x];
            }
            return x;
        };
        for (int x : banned) next[x] = find(x + 2);
        next[p] = find(p + 2);
        queue<int> q;
        q.push(p);
        dist[p] = 0;
        while (!q.empty()) {
            int i = q.front(); q.pop();
            int left = max(0, i - k + 1), right = min(i, n - k);
            int lo = 2 * left + k - 1 - i, hi = 2 * right + k - 1 - i;
            int j = find(lo);
            while (j <= hi) {
                dist[j] = dist[i] + 1;
                q.push(j);
                next[j] = find(j + 2);
                j = find(j);
            }
        }
        return dist;
    }
};