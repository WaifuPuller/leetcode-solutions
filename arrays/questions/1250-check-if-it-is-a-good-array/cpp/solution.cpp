#include <numeric>
#include <vector>
using namespace std;

class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int common = 0;
        for (int value : nums) {
            common = gcd(common, value);
            if (common == 1) return true;
        }
        return false;
    }
};
