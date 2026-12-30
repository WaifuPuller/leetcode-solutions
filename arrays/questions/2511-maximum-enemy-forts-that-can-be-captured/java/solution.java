class Solution {
    public int captureForts(int[] forts) {
        int previous = -1, best = 0;
        for (int i = 0; i < forts.length; i++) {
            if (forts[i] != 0) {
                if (previous != -1 && forts[previous] != forts[i])
                    best = Math.max(best, i - previous - 1);
                previous = i;
            }
        }
        return best;
    }
}
