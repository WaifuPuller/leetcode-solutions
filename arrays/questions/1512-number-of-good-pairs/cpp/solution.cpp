#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int, int> seen;
        int pairs = 0;
        for (int value : nums) {
            int earlier = seen[value];
            pairs += earlier;
            seen[value] = earlier + 1;
        }
        return pairs;
    }
};