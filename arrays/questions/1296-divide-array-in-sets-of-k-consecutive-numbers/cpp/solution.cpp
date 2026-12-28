#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        if (nums.size() % k != 0) return false;
        sort(nums.begin(), nums.end());
        unordered_map<int, int> counts;
        for (int x : nums) ++counts[x];
        for (int start : nums) {
            int groups = counts[start];
            if (groups == 0) continue;
            for (int x = start; x < start + k; ++x) {
                if (counts[x] < groups) return false;
                counts[x] -= groups;
            }
        }
        return true;
    }
};