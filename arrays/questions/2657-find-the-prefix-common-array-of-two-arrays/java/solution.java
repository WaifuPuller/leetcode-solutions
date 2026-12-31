class Solution {
    public int[] findThePrefixCommonArray(int[] A, int[] B) {
        int n = A.length, common = 0;
        int[] count = new int[n + 1], ans = new int[n];
        for (int i = 0; i < n; i++) {
            if (++count[A[i]] == 2) common++;
            if (++count[B[i]] == 2) common++;
            ans[i] = common;
        }
        return ans;
    }
}