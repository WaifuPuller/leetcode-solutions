#include <vector>
class Solution {
    int gcd(int a, int b) {
        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
    }
public:
    int subarrayGCD(std::vector<int>& nums, int k) {
        int answer = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int g = 0;
            for (int j = i; j < (int)nums.size(); ++j) {
                if (nums[j] % k != 0) break;
                g = gcd(g, nums[j]);
                if (g == k) ++answer;
            }
        }
        return answer;
    }
};
