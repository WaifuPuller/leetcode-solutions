#include <algorithm>
#include <string>
#include <vector>
class Solution {
public:
    int maximumValue(std::vector<std::string>& strs) {
        int best = 0;
        for (const auto& s : strs) {
            bool digits = true;
            for (char c : s) if (c < '0' || c > '9') { digits = false; break; }
            int value = digits ? std::stoi(s) : (int)s.size();
            best = std::max(best, value);
        }
        return best;
    }
};
