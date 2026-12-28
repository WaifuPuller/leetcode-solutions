class Solution {
    private int gcd(int a, int b) {
        while (b != 0) {
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }

    public boolean isGoodArray(int[] nums) {
        int common = 0;
        for (int value : nums) {
            common = gcd(common, value);
            if (common == 1) return true;
        }
        return false;
    }
}
