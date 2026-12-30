#include <vector>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int counts[1001] = {};
        for (const auto& row : nums) for (int x : row) ++counts[x];
        vector<int> result;
        for (int x = 1; x <= 1000; ++x)
            if (counts[x] == (int)nums.size()) result.push_back(x);
        return result;
    }
};
