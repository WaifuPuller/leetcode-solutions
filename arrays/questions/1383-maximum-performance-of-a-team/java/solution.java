import java.util.*;
class Solution {
    public int maxPerformance(int n, int[] speed, int[] efficiency, int k) {
        int[][] engineers = new int[n][2];
        for (int i = 0; i < n; i++) engineers[i] = new int[]{efficiency[i], speed[i]};
        Arrays.sort(engineers, (a, b) -> Integer.compare(b[0], a[0]));
        PriorityQueue<Integer> heap = new PriorityQueue<>();
        long sum = 0, best = 0;
        for (int[] e : engineers) {
            heap.add(e[1]);
            sum += e[1];
            if (heap.size() > k) sum -= heap.remove();
            best = Math.max(best, sum * e[0]);
        }
        return (int)(best % 1000000007);
    }
}
