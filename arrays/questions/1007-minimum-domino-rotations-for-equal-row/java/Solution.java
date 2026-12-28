class Solution {
    private int rotations(int[] tops, int[] bottoms, int target) {
        int topCount = 0, bottomCount = 0;
        for (int i = 0; i < tops.length; i++) {
            if (tops[i] != target && bottoms[i] != target) return Integer.MAX_VALUE;
            if (tops[i] != target) topCount++;
            if (bottoms[i] != target) bottomCount++;
        }
        return Math.min(topCount, bottomCount);
    }
    public int minDominoRotations(int[] tops, int[] bottoms) {
        int best = Math.min(rotations(tops, bottoms, tops[0]), rotations(tops, bottoms, bottoms[0]));
        return best == Integer.MAX_VALUE ? -1 : best;
    }
}
