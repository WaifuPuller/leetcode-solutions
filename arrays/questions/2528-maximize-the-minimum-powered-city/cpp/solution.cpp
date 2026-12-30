#include <algorithm>
#include <vector>
class Solution {
    bool possible(const std::vector<long long>& power, int r, int k, long long target) {
        int n = power.size();
        std::vector<long long> expire(n + 1);
        long long active = 0, used = 0;
        for (int i = 0; i < n; ++i) {
            active += expire[i];
            long long need = target - power[i] - active;
            if (need > 0) {
                used += need;
                if (used > k) return false;
                active += need;
                int end = i + 2 * r + 1;
                if (end < n) expire[end] -= need;
            }
        }
        return true;
    }
public:
    long long maxPower(std::vector<int>& stations, int r, int k) {
        int n = stations.size();
        std::vector<long long> prefix(n + 1), power(n);
        for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + stations[i];
        for (int i = 0; i < n; ++i)
            power[i] = prefix[std::min(n, i + r + 1)] - prefix[std::max(0, i - r)];
        long long low = *std::min_element(power.begin(), power.end()), high = low + k;
        while (low < high) {
            long long mid = low + (high - low + 1) / 2;
            if (possible(power, r, k, mid)) low = mid;
            else high = mid - 1;
        }
        return low;
    }
};
