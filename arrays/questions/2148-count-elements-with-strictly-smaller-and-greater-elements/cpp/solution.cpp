#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int countElements(vector<int>& nums) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());
        int count = 0;
        for (int x : nums) if (low < x && x < high) ++count;
        return count;
    }
};
