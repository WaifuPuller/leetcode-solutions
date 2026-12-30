class Solution {
    public int differenceOfSum(int[] nums) {
        int total = 0, digits = 0;
        for (int x : nums) {
            total += x;
            while (x > 0) { digits += x % 10; x /= 10; }
        }
        return Math.abs(total - digits);
    }
}
