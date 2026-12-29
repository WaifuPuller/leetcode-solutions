#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    double trimMean(vector<int>& arr) {
        vector<int> values = arr;
        sort(values.begin(), values.end());
        int n = (int)values.size(), k = n / 20, sum = 0;
        for (int i = k; i < n - k; ++i) sum += values[i];
        return (double)sum / (n - 2 * k);
    }
};