import java.util.*;
class Solution {
    public int maxIncreasingGroups(List<Integer> usageLimits) {
        Collections.sort(usageLimits);
        long total = 0;
        int groups = 0;
        for (int limit : usageLimits) {
            total += limit;
            if (total >= (long)(groups + 1) * (groups + 2) / 2) groups++;
        }
        return groups;
    }
}
