class Solution {
    private boolean possible(long[] power, int r, int k, long target) {
        int n = power.length;
        long[] expire = new long[n + 1];
        long active = 0, used = 0;
        for (int i = 0; i < n; i++) {
            active += expire[i];
            long need = target - power[i] - active;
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
    public long maxPower(int[] stations, int r, int k) {
        int n = stations.length;
        long[] prefix = new long[n + 1], power = new long[n];
        for (int i = 0; i < n; i++) prefix[i + 1] = prefix[i] + stations[i];
        long low = Long.MAX_VALUE;
        for (int i = 0; i < n; i++) {
            power[i] = prefix[Math.min(n, i + r + 1)] - prefix[Math.max(0, i - r)];
            low = Math.min(low, power[i]);
        }
        long high = low + k;
        while (low < high) {
            long mid = low + (high - low + 1) / 2;
            if (possible(power, r, k, mid)) low = mid;
            else high = mid - 1;
        }
        return low;
    }
}
