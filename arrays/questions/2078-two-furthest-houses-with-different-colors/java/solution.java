class Solution {
    public int maxDistance(int[] colors) {
        int best = 0, last = colors.length - 1;
        for (int i = 0; i <= last; i++) {
            if (colors[i] != colors[0]) best = Math.max(best, i);
            if (colors[i] != colors[last]) best = Math.max(best, last - i);
        }
        return best;
    }
}
