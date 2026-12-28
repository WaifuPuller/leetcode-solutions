// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minKBitFlips(int[] nums, int k) {
        int n = nums.length;
        int[] ends = new int[n + 1];
        int parity = 0, flips = 0;
        for (int i = 0; i < n; i++) {
            parity ^= ends[i];
            if ((nums[i] ^ parity) == 0) {
                if (i + k > n) return -1;
                parity ^= 1;
                ends[i + k] ^= 1;
                flips++;
            }
        }
        return flips;
    }
}
