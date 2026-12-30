class Solution {
    private int gcd(int a, int b) {
        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
    }
    public int subarrayGCD(int[] nums, int k) {
        int answer = 0;
        for (int i = 0; i < nums.length; i++) {
            int g = 0;
            for (int j = i; j < nums.length; j++) {
                if (nums[j] % k != 0) break;
                g = gcd(g, nums[j]);
                if (g == k) answer++;
            }
        }
        return answer;
    }
}
