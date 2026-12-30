#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        unordered_map<int, int> counts;
        int best = 0, answer = 0;
        for (int i = 0; i + 1 < (int)nums.size(); ++i) {
            if (nums[i] == key) {
                int x = nums[i + 1], count = ++counts[x];
                if (count > best) { best = count; answer = x; }
            }
        }
        return answer;
    }
};
