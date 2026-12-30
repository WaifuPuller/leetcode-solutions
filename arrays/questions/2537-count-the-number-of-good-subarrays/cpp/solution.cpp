#include <unordered_map>
#include <vector>
class Solution {
public:
    long long countGood(std::vector<int>& nums, int k) {
        std::unordered_map<int,int> counts;
        int left = 0, n = nums.size();
        long long pairs = 0, answer = 0;
        for (int right = 0; right < n; ++right) {
            int x = nums[right];
            pairs += counts[x]++;
            while (pairs >= k) {
                answer += n - right;
                int y = nums[left++];
                pairs -= --counts[y];
            }
        }
        return answer;
    }
};
