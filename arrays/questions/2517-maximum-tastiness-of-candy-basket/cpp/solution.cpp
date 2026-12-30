#include <algorithm>
#include <vector>
class Solution {
public:
    int maximumTastiness(std::vector<int>& price, int k) {
        std::sort(price.begin(), price.end());
        int low = 0, high = price.back() - price.front();
        while (low < high) {
            int mid = low + (high - low + 1) / 2;
            int count = 1, last = price[0];
            for (int i = 1; i < (int)price.size(); ++i) {
                if (price[i] - last >= mid) { ++count; last = price[i]; }
            }
            if (count >= k) low = mid;
            else high = mid - 1;
        }
        return low;
    }
};
