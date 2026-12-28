class Solution {
    private long total(int[] arr, int cap) {
        long sum = 0;
        for (int x : arr) sum += Math.min(x, cap);
        return sum;
    }
    public int findBestValue(int[] arr, int target) {
        int low = 0, high = 0;
        for (int x : arr) high = Math.max(high, x);
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (total(arr, mid) < target) low = mid + 1;
            else high = mid;
        }
        if (low > 0 && Math.abs(total(arr, low - 1) - target) <= Math.abs(total(arr, low) - target))
            return low - 1;
        return low;
    }
}