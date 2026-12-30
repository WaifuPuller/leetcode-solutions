#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>
class Solution {
public:
    std::vector<std::vector<std::string>> mostPopularCreator(std::vector<std::string>& creators, std::vector<std::string>& ids, std::vector<int>& views) {
        std::unordered_map<std::string, long long> totals;
        std::unordered_map<std::string, int> best;
        for (int i = 0; i < (int)creators.size(); ++i) {
            const auto& c = creators[i];
            totals[c] += views[i];
            auto it = best.find(c);
            if (it == best.end() || views[i] > views[it->second] || (views[i] == views[it->second] && ids[i] < ids[it->second]))
                best[c] = i;
        }
        long long highest = 0;
        for (const auto& entry : totals) highest = std::max(highest, entry.second);
        std::vector<std::vector<std::string>> answer;
        for (const auto& entry : totals)
            if (entry.second == highest) answer.push_back({entry.first, ids[best[entry.first]]});
        return answer;
    }
};
