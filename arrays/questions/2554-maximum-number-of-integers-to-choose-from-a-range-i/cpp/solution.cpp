class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> blocked(banned.begin(), banned.end());
        int total = 0, count = 0;
        for (int x = 1; x <= n; ++x) {
            if (blocked.count(x)) continue;
            if (total + x > maxSum) break;
            total += x;
            ++count;
        }
        return count;
    }
};
