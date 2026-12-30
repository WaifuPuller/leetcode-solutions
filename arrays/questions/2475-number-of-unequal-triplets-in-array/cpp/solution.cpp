#include <unordered_map>
#include <vector>
class Solution {
public:
    int unequalTriplets(std::vector<int>& nums) {
        std::unordered_map<int, int> counts;
        for (int x : nums) ++counts[x];
        int seen = 0, pairs = 0, answer = 0;
        for (auto entry : counts) {
            int count = entry.second;
            answer += pairs * count;
            pairs += seen * count;
            seen += count;
        }
        return answer;
    }
};
