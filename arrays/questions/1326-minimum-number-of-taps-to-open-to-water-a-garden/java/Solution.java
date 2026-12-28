class Solution {
    public int minTaps(int n, int[] ranges) {
        int[] reach = new int[n + 1];
        for (int i = 0; i <= n; i++) {
            int left = Math.max(0, i - ranges[i]);
            int right = Math.min(n, i + ranges[i]);
            reach[left] = Math.max(reach[left], right);
        }
        int taps = 0, end = 0, farthest = 0;
        for (int position = 0; position < n; position++) {
            farthest = Math.max(farthest, reach[position]);
            if (position == end) {
                if (farthest <= end) return -1;
                taps++;
                end = farthest;
            }
        }
        return taps;
    }
}