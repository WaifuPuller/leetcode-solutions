#include <vector>
using namespace std;

class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int counts[101] = {};
        for (int num : nums) ++counts[num];
        int total = 0;
        for (int num : nums) if (counts[num] == 1) total += num;
        return total;
    }
};