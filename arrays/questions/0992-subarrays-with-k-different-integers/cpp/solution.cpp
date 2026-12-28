// See ../README.md and explanation.md for the walkthrough.
class Solution {
    int atMost(const vector<int>& nums, int k) {
        if (k < 0) return 0;
        unordered_map<int, int> counts;
        int left = 0, total = 0;
        for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
            ++counts[nums[right]];
            while (static_cast<int>(counts.size()) > k) {
                int old = nums[left++];
                if (--counts[old] == 0) counts.erase(old);
            }
            total += right - left + 1;
        }
        return total;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
