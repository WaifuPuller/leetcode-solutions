#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int maxEqualFreq(vector<int>& nums) {
        unordered_map<int, int> counts;
        vector<int> frequencies(nums.size() + 1, 0);
        int highest = 0, answer = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int old = counts[nums[i]];
            if (old > 0) --frequencies[old];
            int next = old + 1;
            counts[nums[i]] = next;
            ++frequencies[next];
            highest = max(highest, next);
            int length = i + 1;
            if (highest == 1 ||
                (frequencies[1] == 1 && highest * frequencies[highest] + 1 == length) ||
                (frequencies[highest] == 1 &&
                 (highest - 1) * frequencies[highest - 1] + highest == length)) {
                answer = length;
            }
        }
        return answer;
    }
};
