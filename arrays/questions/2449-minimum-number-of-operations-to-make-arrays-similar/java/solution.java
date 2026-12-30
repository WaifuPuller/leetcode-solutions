class Solution {
    public long makeSimilar(int[] nums, int[] target) {
        int[] a = nums.clone(), b = target.clone();
        java.util.Arrays.sort(a);
        java.util.Arrays.sort(b);
        long excess = 0;
        for (int p = 0; p < 2; p++) {
            int i = 0, j = 0;
            while (i < a.length && j < b.length) {
                if (a[i] % 2 != p) { i++; continue; }
                if (b[j] % 2 != p) { j++; continue; }
                if (a[i] > b[j]) excess += (long) a[i] - b[j];
                i++;
                j++;
            }
        }
        return excess / 2;
    }
}
