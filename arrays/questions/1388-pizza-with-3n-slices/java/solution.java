import java.util.*;
class Solution {
    private int linear(int[] a, int start, int end, int k) {
        int[] older = new int[k + 1], previous = new int[k + 1];
        Arrays.fill(older, -1000000000);
        Arrays.fill(previous, -1000000000);
        older[0] = previous[0] = 0;
        for (int i = start; i < end; i++) {
            int[] current = previous.clone();
            for (int j = 1; j <= k; j++) current[j] = Math.max(previous[j], older[j - 1] + a[i]);
            older = previous;
            previous = current;
        }
        return previous[k];
    }
    public int maxSizeSlices(int[] slices) {
        int k = slices.length / 3;
        return Math.max(linear(slices, 0, slices.length - 1, k), linear(slices, 1, slices.length, k));
    }
}
