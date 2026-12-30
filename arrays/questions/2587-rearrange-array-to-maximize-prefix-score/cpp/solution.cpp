class Solution {
public:
    int maxScore(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());
        long long total = 0;
        int score = 0;
        for (int x : nums) {
            total += x;
            if (total <= 0) break;
            ++score;
        }
        return score;
    }
};
