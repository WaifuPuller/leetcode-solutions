// See ../README.md and explanation.md for the walkthrough.
class Solution {
    int visit(const vector<int>& nums, const vector<vector<bool>>& adjacent,
              vector<vector<int>>& memo, int mask, int last) {
        int n = nums.size();
        if (mask == (1 << n) - 1) return 1;
        int& cached = memo[mask][last + 1];
        if (cached != -1) return cached;
        int total = 0;
        for (int i = 0; i < n; ++i) {
            if (mask & (1 << i)) continue;
            if (i > 0 && nums[i] == nums[i - 1] && !(mask & (1 << (i - 1)))) continue;
            if (last >= 0 && !adjacent[last][i]) continue;
            total += visit(nums, adjacent, memo, mask | (1 << i), i);
        }
        return cached = total;
    }
public:
    int numSquarefulPerms(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<bool>> adjacent(n, vector<bool>(n, false));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                long long sum = static_cast<long long>(nums[i]) + nums[j];
                long long root = static_cast<long long>(sqrt(sum));
                adjacent[i][j] = root * root == sum;
            }
        }
        vector<vector<int>> memo(1 << n, vector<int>(n + 1, -1));
        return visit(nums, adjacent, memo, 0, -1);
    }
};
