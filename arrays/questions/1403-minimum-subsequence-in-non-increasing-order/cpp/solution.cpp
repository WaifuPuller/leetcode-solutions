#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());
        int total = 0, subtotal = 0;
        for (int value : nums) total += value;
        vector<int> chosen;
        for (int value : nums) {
            chosen.push_back(value);
            subtotal += value;
            if (subtotal > total - subtotal) break;
        }
        return chosen;
    }
};