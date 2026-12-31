class Solution {
public:
    int maxIncreasingGroups(vector<int>& usageLimits) {
        sort(usageLimits.begin(), usageLimits.end());
        long long total = 0;
        int groups = 0;
        for (int limit : usageLimits) {
            total += limit;
            if (total >= (long long)(groups + 1) * (groups + 2) / 2) groups++;
        }
        return groups;
    }
};
