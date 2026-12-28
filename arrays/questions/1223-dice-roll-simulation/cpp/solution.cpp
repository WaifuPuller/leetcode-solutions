#include <vector>
using namespace std;

class Solution {
public:
    int dieSimulator(int n, vector<int>& rollMax) {
        const int mod = 1000000007;
        vector<int> total(n + 1, 0);
        vector<vector<int>> end(n + 1, vector<int>(6, 0));
        total[0] = 1;
        for (int t = 1; t <= n; ++t) {
            long long sum = 0;
            for (int face = 0; face < 6; ++face) {
                long long count = total[t - 1];
                int limit = rollMax[face];
                if (t > limit) {
                    int earlier = t - limit - 1;
                    count -= (long long) total[earlier] - end[earlier][face];
                }
                end[t][face] = (count % mod + mod) % mod;
                sum += end[t][face];
            }
            total[t] = sum % mod;
        }
        return total[n];
    }
};
