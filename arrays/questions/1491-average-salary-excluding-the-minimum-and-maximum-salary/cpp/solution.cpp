#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    double average(vector<int>& salary) {
        int total = 0, low = salary[0], high = salary[0];
        for (int value : salary) {
            total += value;
            low = min(low, value);
            high = max(high, value);
        }
        return (double)(total - low - high) / (salary.size() - 2);
    }
};