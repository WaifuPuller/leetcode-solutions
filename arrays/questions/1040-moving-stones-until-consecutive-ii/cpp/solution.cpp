class Solution {
public:
    vector<int> numMovesStonesII(vector<int>& stones) {
        sort(stones.begin(), stones.end());
        int n = stones.size();
        int maximum = max(stones[n-1] - stones[1] - n + 2,
                          stones[n-2] - stones[0] - n + 2);
        int minimum = n, left = 0;
        for (int right = 0; right < n; ++right) {
            while (stones[right] - stones[left] + 1 > n) ++left;
            int inside = right - left + 1;
            if (inside == n - 1 && stones[right] - stones[left] == n - 2)
                minimum = min(minimum, 2);
            else minimum = min(minimum, n - inside);
        }
        return {minimum, maximum};
    }
};
