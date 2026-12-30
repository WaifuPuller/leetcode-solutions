#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        unordered_set<int> values(nums.begin(), nums.end());
        int count = 0;
        for (int x : nums) if (values.count(x - diff) && values.count(x + diff)) ++count;
        return count;
    }
};
