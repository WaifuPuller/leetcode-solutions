#include <unordered_set>
#include <vector>
class Solution {
public:
    int countDistinctIntegers(std::vector<int>& nums) {
        std::unordered_set<int> seen(nums.begin(), nums.end());
        for (int x : nums) {
            int reversed = 0;
            while (x > 0) {
                reversed = reversed * 10 + x % 10;
                x /= 10;
            }
            seen.insert(reversed);
        }
        return seen.size();
    }
};
