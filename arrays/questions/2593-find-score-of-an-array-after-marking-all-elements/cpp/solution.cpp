class Solution {
public:
    long long findScore(vector<int>& nums) {
        vector<int> order(nums.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return nums[a] != nums[b] ? nums[a] < nums[b] : a < b; });
        vector<bool> marked(nums.size());
        long long score = 0;
        for (int i : order) {
            if (marked[i]) continue;
            score += nums[i]; marked[i] = true;
            if (i > 0) marked[i-1] = true;
            if (i+1 < nums.size()) marked[i+1] = true;
        }
        return score;
    }
};
