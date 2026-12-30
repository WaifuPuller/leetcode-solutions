#include <vector>
using namespace std;

class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int counts[101] = {};
        for (int x : nums) ++counts[x];
        int pairs = 0, leftovers = 0;
        for (int c : counts) {
            pairs += c / 2;
            leftovers += c % 2;
        }
        return {pairs, leftovers};
    }
};
