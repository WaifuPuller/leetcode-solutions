#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> even, odd;
        for (int i = 0; i < (int)nums.size(); ++i)
            if (i % 2 == 0) even.push_back(nums[i]);
            else odd.push_back(nums[i]);
        sort(even.begin(), even.end());
        sort(odd.rbegin(), odd.rend());
        for (int i = 0; i < (int)nums.size(); ++i)
            nums[i] = i % 2 == 0 ? even[i / 2] : odd[i / 2];
        return nums;
    }
};
