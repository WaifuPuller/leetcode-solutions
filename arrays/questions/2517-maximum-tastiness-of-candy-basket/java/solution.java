class Solution {
    public int maximumTastiness(int[] price, int k) {
        java.util.Arrays.sort(price);
        int low = 0, high = price[price.length - 1] - price[0];
        while (low < high) {
            int mid = low + (high - low + 1) / 2;
            int count = 1, last = price[0];
            for (int i = 1; i < price.length; i++) {
                if (price[i] - last >= mid) { count++; last = price[i]; }
            }
            if (count >= k) low = mid;
            else high = mid - 1;
        }
        return low;
    }
}
