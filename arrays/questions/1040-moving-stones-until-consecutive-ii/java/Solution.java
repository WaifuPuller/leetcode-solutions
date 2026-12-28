class Solution {
    public int[] numMovesStonesII(int[] stones) {
        Arrays.sort(stones);
        int n = stones.length;
        int maximum = Math.max(stones[n-1] - stones[1] - n + 2,
                               stones[n-2] - stones[0] - n + 2);
        int minimum = n, left = 0;
        for (int right = 0; right < n; right++) {
            while (stones[right] - stones[left] + 1 > n) left++;
            int inside = right - left + 1;
            if (inside == n - 1 && stones[right] - stones[left] == n - 2) {
                minimum = Math.min(minimum, 2);
            } else minimum = Math.min(minimum, n - inside);
        }
        return new int[]{minimum, maximum};
    }
}
