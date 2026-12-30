#include <algorithm>
#include <vector>
class Solution {
public:
    int deleteGreatestValue(std::vector<std::vector<int>>& grid) {
        for (auto& row : grid) std::sort(row.begin(), row.end());
        int answer = 0;
        for (int j = 0; j < (int)grid[0].size(); ++j) {
            int largest = 0;
            for (auto& row : grid) largest = std::max(largest, row[j]);
            answer += largest;
        }
        return answer;
    }
};
