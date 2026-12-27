// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // Allocate remainder counts.
        vector<int> counts(k);
        counts[0] = 1;
        int remainder = 0, answer = 0;
        for (int value : nums) {
            // Update the remainder.
            remainder = ((remainder + value) % k + k) % k;
            // Count matching earlier prefixes.
            answer += counts[remainder];
            // Record the current prefix.
            ++counts[remainder];
        }
        return answer;
    }
};