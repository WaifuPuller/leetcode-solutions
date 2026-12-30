class Solution {
    private int[] ones;
    private boolean[] lazy;
    private void build(int p, int l, int r, int[] nums) {
        if (l == r) { ones[p] = nums[l]; return; }
        int m = (l+r)/2;
        build(p*2, l, m, nums); build(p*2+1, m+1, r, nums);
        ones[p] = ones[p*2] + ones[p*2+1];
    }
    private void apply(int p, int l, int r) {
        ones[p] = r-l+1 - ones[p]; lazy[p] = !lazy[p];
    }
    private void flip(int p, int l, int r, int a, int b) {
        if (a <= l && r <= b) { apply(p, l, r); return; }
        int m = (l+r)/2;
        if (lazy[p]) {
            apply(p*2, l, m); apply(p*2+1, m+1, r); lazy[p] = false;
        }
        if (a <= m) flip(p*2, l, m, a, b);
        if (b > m) flip(p*2+1, m+1, r, a, b);
        ones[p] = ones[p*2] + ones[p*2+1];
    }
    public long[] handleQuery(int[] nums1, int[] nums2, int[][] queries) {
        int n = nums1.length;
        ones = new int[4*n]; lazy = new boolean[4*n];
        build(1, 0, n-1, nums1);
        long total = 0;
        for (int x : nums2) total += x;
        java.util.List<Long> result = new java.util.ArrayList<>();
        for (int[] q : queries) {
            if (q[0] == 1) flip(1, 0, n-1, q[1], q[2]);
            else if (q[0] == 2) total += (long)q[1] * ones[1];
            else result.add(total);
        }
        long[] answer = new long[result.size()];
        for (int i = 0; i < answer.length; i++) answer[i] = result.get(i);
        return answer;
    }
}
