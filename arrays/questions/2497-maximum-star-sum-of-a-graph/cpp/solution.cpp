#include <algorithm>
#include <climits>
#include <vector>
class Solution {
public:
    int maxStarSum(std::vector<int>& vals, std::vector<std::vector<int>>& edges, int k) {
        std::vector<std::vector<int>> neighbors(vals.size());
        for (auto& e : edges) {
            if (vals[e[1]] > 0) neighbors[e[0]].push_back(vals[e[1]]);
            if (vals[e[0]] > 0) neighbors[e[1]].push_back(vals[e[0]]);
        }
        int best = INT_MIN;
        for (int i = 0; i < (int)vals.size(); ++i) {
            auto& group = neighbors[i];
            std::sort(group.rbegin(), group.rend());
            int sum = vals[i];
            for (int j = 0; j < std::min(k, (int)group.size()); ++j) sum += group[j];
            best = std::max(best, sum);
        }
        return best;
    }
};
