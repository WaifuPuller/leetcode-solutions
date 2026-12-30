class Solution {
    private int gcd(int a, int b) {
        while (b != 0) { int r = a % b; a = b; b = r; }
        return a;
    }
    public int subarrayLCM(int[] nums, int k) {
        int answer = 0;
        for (int left = 0; left < nums.length; left++) {
            int lcm = 1;
            for (int right = left; right < nums.length; right++) {
                int value = nums[right];
                lcm = lcm / gcd(lcm, value) * value;
                if (k % lcm != 0) break;
                if (lcm == k) answer++;
            }
        }
        return answer;
    }
}
