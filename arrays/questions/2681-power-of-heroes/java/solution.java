class Solution {
    public int sumOfPower(int[] nums) {
        final long mod = 1000000007L;
        java.util.Arrays.sort(nums);
        long mins = 0, answer = 0;
        for (long x : nums) {
            answer = (answer + (x*x % mod) * ((x + mins) % mod)) % mod;
            mins = (2*mins + x) % mod;
        }
        return (int)answer;
    }
}