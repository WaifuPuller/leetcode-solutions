class Solution {
    public int findGCD(int[] nums) {
        int a = nums[0], b = nums[0];
        for (int x : nums) {
            a = Math.max(a, x);
            b = Math.min(b, x);
        }
        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
    }
}
