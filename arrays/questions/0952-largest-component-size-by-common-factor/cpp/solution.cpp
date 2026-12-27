// See ../README.md and explanation.md for the walkthrough.
class Solution {
    vector<int> parent, sizes;
    int findRoot(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    void unite(int a, int b) {
        a = findRoot(a);
        b = findRoot(b);
        if (a == b) {
            return;
        }
        if (sizes[a] < sizes[b]) {
            swap(a, b);
        }
        parent[b] = a;
        sizes[a] += sizes[b];
    }
public:
    int largestComponentSize(vector<int>& nums) {
        int maximum = *max_element(nums.begin(), nums.end());
        // Allocate the factor table.
        vector<int> spf(maximum + 1);
        iota(spf.begin(), spf.end(), 0);
        for (int p = 2; p * p <= maximum; ++p) {
            if (spf[p] == p) {
                for (int m = p * p; m <= maximum; m += p) {
                    if (spf[m] == m) {
                        spf[m] = p;
                    }
                }
            }
        }
        int n = nums.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        sizes.assign(n, 1);
        // Remember the first index for each prime.
        unordered_map<int, int> owner;
        for (int i = 0; i < n; ++i) {
            int value = nums[i];
            while (value > 1) {
                // Read the next prime factor.
                int prime = spf[value];
                if (owner.count(prime)) {
                    unite(i, owner[prime]);
                } else {
                    owner[prime] = i;
                }
                while (value % prime == 0) {
                    value /= prime;
                }
            }
        }
        int answer = 1;
        for (int i = 0; i < n; ++i) {
            answer = max(answer, sizes[findRoot(i)]);
        }
        return answer;
    }
};