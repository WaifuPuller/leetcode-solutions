import java.util.*;
class Solution {
    public int maxJumps(int[] arr, int d) {
        int n = arr.length;
        Integer[] order = new Integer[n];
        int[] best = new int[n];
        Arrays.fill(best, 1);
        for (int i = 0; i < n; i++) order[i] = i;
        Arrays.sort(order, (a, b) -> Integer.compare(arr[a], arr[b]));
        int answer = 1;
        for (int i : order) {
            for (int direction : new int[]{-1, 1}) {
                for (int step = 1; step <= d; step++) {
                    int j = i + direction * step;
                    if (j < 0 || j >= n || arr[j] >= arr[i]) break;
                    best[i] = Math.max(best[i], 1 + best[j]);
                }
            }
            answer = Math.max(answer, best[i]);
        }
        return answer;
    }
}