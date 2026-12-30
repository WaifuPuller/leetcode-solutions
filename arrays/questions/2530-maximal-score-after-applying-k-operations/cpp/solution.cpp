#include <queue>
#include <vector>
class Solution {
public:
    long long maxKelements(std::vector<int>& nums, int k) {
        std::priority_queue<int> heap(nums.begin(), nums.end());
        long long score = 0;
        for (int i = 0; i < k; ++i) {
            int value = heap.top(); heap.pop();
            score += value;
            heap.push((value + 2) / 3);
        }
        return score;
    }
};
