#include <vector>
using namespace std;

class Solution {
public:
    bool divideArray(vector<int>& nums) {
        bool odd[501] = {};
        for (int x : nums) odd[x] = !odd[x];
        for (bool flag : odd) if (flag) return false;
        return true;
    }
};
