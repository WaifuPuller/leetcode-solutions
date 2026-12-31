class Solution {
public:
    int sumOfPower(vector<int>& nums) {
        const long long mod = 1000000007;
        sort(nums.begin(), nums.end());
        long long mins = 0, answer = 0;
        for (long long x : nums) {
            answer = (answer + (x*x % mod) * ((x + mins) % mod)) % mod;
            mins = (2*mins + x) % mod;
        }
        return answer;
    }
};