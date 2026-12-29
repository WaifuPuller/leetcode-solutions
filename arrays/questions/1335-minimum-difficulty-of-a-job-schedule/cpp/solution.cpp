#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        int n = jobDifficulty.size();
        if (n < d) return -1;
        const int inf = 1000000000;
        vector<int> previous(n + 1, inf);
        previous[0] = 0;
        for (int day = 1; day <= d; ++day) {
            vector<int> current(n + 1, inf);
            for (int end = day; end <= n; ++end) {
                int hardest = 0;
                for (int start = end - 1; start >= day - 1; --start) {
                    hardest = max(hardest, jobDifficulty[start]);
                    current[end] = min(current[end], previous[start] + hardest);
                }
            }
            previous = current;
        }
        return previous[n];
    }
};