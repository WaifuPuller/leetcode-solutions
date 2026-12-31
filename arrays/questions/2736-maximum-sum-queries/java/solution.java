import java.util.*;
class Solution {
    private int lower(int[] a, int x) {
        int l = 0, r = a.length;
        while (l < r) {
            int m = (l + r) >>> 1;
            if (a[m] < x) l = m + 1;
            else r = m;
        }
        return l;
    }
    public int[] maximumSumQueries(int[] nums1, int[] nums2, int[][] queries) {
        int n = nums1.length, q = queries.length;
        int[][] points = new int[n][2], order = new int[q][3];
        int[] ys = nums2.clone();
        Arrays.sort(ys);
        for (int i = 0; i < n; i++) points[i] = new int[]{nums1[i], nums2[i]};
        for (int i = 0; i < q; i++) order[i] = new int[]{queries[i][0], queries[i][1], i};
        Arrays.sort(points, (a, b) -> Integer.compare(b[0], a[0]));
        Arrays.sort(order, (a, b) -> Integer.compare(b[0], a[0]));
        int[] bit = new int[n + 1], answer = new int[q];
        Arrays.fill(bit, -1);
        Arrays.fill(answer, -1);
        int p = 0;
        for (int[] query : order) {
            while (p < n && points[p][0] >= query[0]) {
                int idx = n - lower(ys, points[p][1]);
                int sum = points[p][0] + points[p][1];
                while (idx <= n) {
                    bit[idx] = Math.max(bit[idx], sum);
                    idx += idx & -idx;
                }
                p++;
            }
            int idx = n - lower(ys, query[1]);
            while (idx > 0) {
                answer[query[2]] = Math.max(answer[query[2]], bit[idx]);
                idx -= idx & -idx;
            }
        }
        return answer;
    }
}
