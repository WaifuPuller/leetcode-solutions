class Solution {
    public long minimumTotalCost(int[] nums1, int[] nums2) {
        int n = nums1.length, bad = 0, largest = 0, dominant = 0;
        int[] counts = new int[n + 1];
        long cost = 0;
        for (int i = 0; i < n; i++) {
            if (nums1[i] == nums2[i]) {
                int value = nums1[i];
                counts[value]++;
                bad++;
                cost += i;
                if (counts[value] > largest) { largest = counts[value]; dominant = value; }
            }
        }
        int need = Math.max(0, 2 * largest - bad);
        for (int i = 0; i < n && need > 0; i++) {
            if (nums1[i] != nums2[i] && nums1[i] != dominant && nums2[i] != dominant) {
                cost += i;
                need--;
            }
        }
        return need == 0 ? cost : -1;
    }
}
