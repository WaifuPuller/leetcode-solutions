class Solution {
    int findRoot(vector<int>& parent, int i) {
        while (parent[i] != i) { parent[i] = parent[parent[i]]; i = parent[i]; }
        return i;
    }
    void unite(vector<int>& parent, vector<int>& size, int a, int b) {
        a = findRoot(parent, a); b = findRoot(parent, b);
        if (a == b) return;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a; size[a] += size[b];
    }
public:
    bool canTraverseAllPairs(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;
        int limit = *max_element(nums.begin(), nums.end());
        for (int x : nums) if (x == 1) return false;
        vector<int> spf(limit+1);
        for (int p = 2; p*p <= limit; ++p) if (spf[p] == 0)
            for (int v = p*p; v <= limit; v += p) if (spf[v] == 0) spf[v] = p;
        vector<int> parent(n), size(n, 1), owner(limit+1, -1);
        for (int i = 0; i < n; ++i) parent[i] = i;
        for (int i = 0; i < n; ++i) {
            int x = nums[i];
            while (x > 1) {
                int p = spf[x] == 0 ? x : spf[x];
                if (owner[p] == -1) owner[p] = i;
                else unite(parent, size, i, owner[p]);
                while (x % p == 0) x /= p;
            }
        }
        return size[findRoot(parent, 0)] == n;
    }
};