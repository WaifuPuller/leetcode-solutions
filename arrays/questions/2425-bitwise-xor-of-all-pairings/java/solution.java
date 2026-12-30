class Solution {
    public int xorAllNums(int[] nums1, int[] nums2) {
        int result = 0;
        if (nums2.length % 2 == 1)
            for (int x : nums1) result ^= x;
        if (nums1.length % 2 == 1)
            for (int x : nums2) result ^= x;
        return result;
    }
}
