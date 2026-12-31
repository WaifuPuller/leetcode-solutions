class Solution {
    public int minNumber(int[] nums1, int[] nums2) {
        boolean[] seen = new boolean[10];
        for (int x : nums1) seen[x] = true;
        int common = 10;
        for (int x : nums2) if (seen[x]) common = Math.min(common, x);
        if (common < 10) return common;
        int a = 10, b = 10;
        for (int x : nums1) a = Math.min(a, x);
        for (int x : nums2) b = Math.min(b, x);
        return 10 * Math.min(a, b) + Math.max(a, b);
    }
}