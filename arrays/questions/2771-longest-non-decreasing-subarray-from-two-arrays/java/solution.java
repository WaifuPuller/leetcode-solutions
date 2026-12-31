class Solution {
    public int maxNonDecreasingLength(int[] nums1, int[] nums2) {
        int a = 1, b = 1, best = 1;
        for (int i = 1; i < nums1.length; i++) {
            int nextA = 1, nextB = 1;
            if (nums1[i - 1] <= nums1[i]) nextA = Math.max(nextA, a + 1);
            if (nums2[i - 1] <= nums1[i]) nextA = Math.max(nextA, b + 1);
            if (nums1[i - 1] <= nums2[i]) nextB = Math.max(nextB, a + 1);
            if (nums2[i - 1] <= nums2[i]) nextB = Math.max(nextB, b + 1);
            a = nextA;
            b = nextB;
            best = Math.max(best, Math.max(a, b));
        }
        return best;
    }
}
