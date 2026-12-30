class Solution {
    public long repairCars(int[] ranks, int cars) {
        int best = ranks[0];
        for (int rank : ranks) best = Math.min(best, rank);
        long lo = 0, hi = (long)best * cars * cars;
        while (lo < hi) {
            long mid = lo + (hi-lo)/2, repaired = 0;
            for (int rank : ranks) repaired += (long)Math.sqrt(mid / rank);
            if (repaired >= cars) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
}
