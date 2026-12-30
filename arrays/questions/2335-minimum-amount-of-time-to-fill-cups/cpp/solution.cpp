#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int fillCups(vector<int>& amount) {
        int largest = max(amount[0], max(amount[1], amount[2]));
        int total = amount[0] + amount[1] + amount[2];
        return max(largest, (total + 1) / 2);
    }
};
