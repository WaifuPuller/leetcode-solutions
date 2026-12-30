#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        unordered_set<int> values;
        for (int x : nums) if (x > 0) values.insert(x);
        return values.size();
    }
};
