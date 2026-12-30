#include <algorithm>
#include <cstdlib>
#include <utility>
#include <vector>
class Solution {
public:
    long long minCost(std::vector<int>& nums, std::vector<int>& cost) {
        std::vector<std::pair<int, int>> pairs;
        long long total = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            pairs.emplace_back(nums[i], cost[i]);
            total += cost[i];
        }
        std::sort(pairs.begin(), pairs.end());
        long long weight = 0;
        int target = pairs[0].first;
        for (auto p : pairs) {
            weight += p.second;
            if (2 * weight >= total) {
                target = p.first;
                break;
            }
        }
        long long answer = 0;
        for (auto p : pairs)
            answer += std::llabs((long long)p.first - target) * p.second;
        return answer;
    }
};
