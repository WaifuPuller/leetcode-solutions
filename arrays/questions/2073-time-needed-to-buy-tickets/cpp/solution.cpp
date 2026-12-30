#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int total = 0;
        for (int i = 0; i < (int)tickets.size(); ++i) {
            int limit = i <= k ? tickets[k] : tickets[k] - 1;
            total += min(tickets[i], limit);
        }
        return total;
    }
};
