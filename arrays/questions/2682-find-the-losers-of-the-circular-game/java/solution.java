class Solution {
    public int[] circularGameLosers(int n, int k) {
        boolean[] seen = new boolean[n];
        int pos = 0, turn = 1, count = 0;
        while (!seen[pos]) {
            seen[pos] = true;
            count++;
            pos = (pos + turn*k) % n;
            turn++;
        }
        int[] losers = new int[n-count];
        for (int i = 0, j = 0; i < n; i++) if (!seen[i]) losers[j++] = i+1;
        return losers;
    }
}