class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {
        int best = *min_element(ranks.begin(), ranks.end());
        long long lo = 0, hi = (long long)best * cars * cars;
        while (lo < hi) {
            long long mid = lo + (hi-lo)/2, repaired = 0;
            for (int rank : ranks) repaired += (long long)sqrt(mid / rank);
            if (repaired >= cars) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
