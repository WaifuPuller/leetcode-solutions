// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int subarraysDivByK(int[] nums, int k) {
        // Allocate remainder counts.
        int[] counts = new int[k];
        counts[0] = 1;
        int remainder = 0, answer = 0;
        for (int value : nums) {
            // Update the remainder.
            remainder = ((remainder + value) % k + k) % k;
            // Count matching earlier prefixes.
            answer += counts[remainder];
            // Record the current prefix.
            counts[remainder]++;
        }
        return answer;
    }
}