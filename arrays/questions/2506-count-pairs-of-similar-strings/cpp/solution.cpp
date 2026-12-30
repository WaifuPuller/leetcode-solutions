#include <string>
#include <unordered_map>
#include <vector>
class Solution {
public:
    int similarPairs(std::vector<std::string>& words) {
        std::unordered_map<int, int> counts;
        int answer = 0;
        for (const auto& word : words) {
            int mask = 0;
            for (char c : word) mask |= 1 << (c - 'a');
            answer += counts[mask];
            ++counts[mask];
        }
        return answer;
    }
};
