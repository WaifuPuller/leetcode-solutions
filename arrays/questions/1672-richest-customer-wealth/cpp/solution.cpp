#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int best = 0;
        for (const auto& customer : accounts) {
            int wealth = 0;
            for (int amount : customer) wealth += amount;
            best = max(best, wealth);
        }
        return best;
    }
};