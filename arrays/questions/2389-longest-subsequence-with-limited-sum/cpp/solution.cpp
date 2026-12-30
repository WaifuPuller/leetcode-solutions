#include <algorithm>
#include <vector>
class Solution {
public:
    std::vector<int> answerQueries(std::vector<int>& nums, std::vector<int>& queries) {
        std::sort(nums.begin(), nums.end());
        std::vector<int> prefix;
        int total = 0;
        for (int x : nums) {
            total += x;
            prefix.push_back(total);
        }
        std::vector<int> answer;
        for (int q : queries) {
            answer.push_back(std::upper_bound(prefix.begin(), prefix.end(), q) - prefix.begin());
        }
        return answer;
    }
};
