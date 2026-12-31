class Solution {
public:
    bool primeSubOperation(vector<int>& nums) {
        int limit = *max_element(nums.begin(), nums.end());
        vector<bool> prime(limit + 1, true);
        prime[0] = false;
        if (limit >= 1) prime[1] = false;
        for (int p = 2; p*p <= limit; ++p)
            if (prime[p])
                for (int q = p*p; q <= limit; q += p) prime[q] = false;
        int prev = 0;
        for (int x : nums) {
            int best = x;
            for (int p = 2; p < x; ++p)
                if (prime[p] && x-p > prev) best = x-p;
            if (best <= prev) return false;
            prev = best;
        }
        return true;
    }
};