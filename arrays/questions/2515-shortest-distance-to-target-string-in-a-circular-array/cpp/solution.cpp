#include <algorithm>
#include <cstdlib>
#include <string>
#include <vector>
class Solution {
public:
    int closestTarget(std::vector<std::string>& words, std::string target, int startIndex) {
        int n = words.size(), best = n;
        for (int i = 0; i < n; ++i) {
            if (words[i] == target) {
                int distance = std::abs(i - startIndex);
                best = std::min(best, std::min(distance, n - distance));
            }
        }
        return best == n ? -1 : best;
    }
};
