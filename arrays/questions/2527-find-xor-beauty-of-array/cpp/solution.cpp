#include <vector>
class Solution {
public:
    int xorBeauty(std::vector<int>& nums) {
        int answer = 0;
        for (int x : nums) answer ^= x;
        return answer;
    }
};
