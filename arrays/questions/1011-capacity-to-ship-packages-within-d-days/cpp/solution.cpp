class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = 0, high = 0;
        for (int w : weights) { low = max(low, w); high += w; }
        while (low < high) {
            int capacity = low + (high - low) / 2;
            int needed = 1, load = 0;
            for (int w : weights) {
                if (load + w > capacity) { ++needed; load = 0; }
                load += w;
            }
            if (needed <= days) high = capacity;
            else low = capacity + 1;
        }
        return low;
    }
};
