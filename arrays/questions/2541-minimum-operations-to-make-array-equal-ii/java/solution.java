class Solution {
    public long minOperations(int[] nums1, int[] nums2, int k) {
        long balance = 0, moves = 0;
        for (int i = 0; i < nums1.length; i++) {
            long diff = (long) nums2[i] - nums1[i];
            if (k == 0) { if (diff != 0) return -1; else continue; }
            if (diff % k != 0) return -1;
            balance += diff;
            if (diff > 0) moves += diff / k;
        }
        return balance == 0 ? moves : -1;
    }
}
