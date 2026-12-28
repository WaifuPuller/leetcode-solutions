class Solution {
    int cost(const vector<int>& nums, int parity) {
        int moves = 0;
        for (int i = parity; i < (int)nums.size(); i += 2) {
            int neighbor = INT_MAX;
            if (i > 0) neighbor = min(neighbor, nums[i - 1]);
            if (i + 1 < (int)nums.size()) neighbor = min(neighbor, nums[i + 1]);
            moves += max(0, nums[i] - neighbor + 1);
        }
        return moves;
    }

public:
    int movesToMakeZigzag(vector<int>& nums) {
        if (nums.size() < 2) return 0;
        return min(cost(nums, 0), cost(nums, 1));
    }
};
