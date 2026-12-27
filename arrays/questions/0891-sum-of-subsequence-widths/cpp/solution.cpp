// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int sumSubseqWidths(vector<int>& nums) {
        const int mod = 1000000007;
        // Sort the values.
        sort(nums.begin(), nums.end());
        int n = nums.size();
        // Use wide integers for powers and products.
        vector<long long> powers(n, 1);
        for (int i = 1; i < n; ++i) powers[i] = powers[i - 1] * 2 % mod;
        long long answer = 0;
        for (int i = 0; i < n; ++i) {
            // Add this value's maximum contribution minus its minimum contribution.
            answer = (answer + nums[i] * (powers[i] - powers[n - 1 - i])) % mod;
        }
        // Normalize the signed remainder.
        return (answer + mod) % mod;
    }
};
