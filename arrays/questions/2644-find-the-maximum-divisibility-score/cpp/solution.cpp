class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int best = divisors[0], bestScore = -1;
        for (int d : divisors) {
            int score = 0;
            for (int x : nums) if (x % d == 0) ++score;
            if (score > bestScore || (score == bestScore && d < best)) {
                best = d;
                bestScore = score;
            }
        }
        return best;
    }
};