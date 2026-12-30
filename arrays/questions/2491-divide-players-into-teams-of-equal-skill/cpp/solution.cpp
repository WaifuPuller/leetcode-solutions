#include <algorithm>
#include <vector>
class Solution {
public:
    long long dividePlayers(std::vector<int>& skill) {
        std::sort(skill.begin(), skill.end());
        int n = skill.size(), target = skill[0] + skill[n - 1];
        long long chemistry = 0;
        for (int i = 0; i < n / 2; ++i) {
            int a = skill[i], b = skill[n - 1 - i];
            if (a + b != target) return -1;
            chemistry += (long long)a * b;
        }
        return chemistry;
    }
};
