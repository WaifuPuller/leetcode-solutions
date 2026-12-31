class Solution {
    private boolean prime(int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; d++) if (x % d == 0) return false;
        return true;
    }
    public int diagonalPrime(int[][] nums) {
        int n = nums.length, best = 0;
        for (int i = 0; i < n; i++) {
            int a = nums[i][i], b = nums[i][n - 1 - i];
            if (a > best && prime(a)) best = a;
            if (b > best && prime(b)) best = b;
        }
        return best;
    }
}