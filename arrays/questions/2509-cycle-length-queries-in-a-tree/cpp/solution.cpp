#include <vector>
class Solution {
public:
    std::vector<int> cycleLengthQueries(int n, std::vector<std::vector<int>>& queries) {
        std::vector<int> answer;
        for (auto& query : queries) {
            int a = query[0], b = query[1], length = 1;
            while (a != b) {
                if (a > b) a >>= 1;
                else b >>= 1;
                ++length;
            }
            answer.push_back(length);
        }
        return answer;
    }
};
