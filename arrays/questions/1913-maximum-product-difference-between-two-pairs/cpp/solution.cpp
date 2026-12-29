#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        vector<int> values = nums;
        sort(values.begin(), values.end());
        int n = (int)values.size();
        return values[n - 1] * values[n - 2] - values[0] * values[1];
    }
};