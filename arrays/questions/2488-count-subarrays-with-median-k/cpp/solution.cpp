#include <vector>
class Solution {
public:
    int countSubarrays(std::vector<int>& nums, int k) {
        int n = nums.size(), p = 0;
        while (nums[p] != k) ++p;
        int offset = n + 1;
        std::vector<int> counts(2 * n + 3);
        counts[offset] = 1;
        int balance = 0;
        for (int i = p - 1; i >= 0; --i) {
            balance += nums[i] > k ? 1 : -1;
            counts[offset + balance]++;
        }
        int answer = counts[offset] + counts[offset + 1];
        balance = 0;
        for (int i = p + 1; i < n; ++i) {
            balance += nums[i] > k ? 1 : -1;
            answer += counts[offset - balance] + counts[offset + 1 - balance];
        }
        return answer;
    }
};
