#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        vector<int> result;
        int next = 0, n = nums.size();
        for (int j = 0; j < n; ++j) {
            if (nums[j] == key) {
                int start = max(next, j - k);
                int end = min(n, j + k + 1);
                for (int i = start; i < end; ++i) result.push_back(i);
                next = end;
            }
        }
        return result;
    }
};
