class Solution {
    public boolean isCovered(int[][] ranges, int left, int right) {
        for (int value = left; value <= right; value++) {
            boolean covered = false;
            for (int[] range : ranges) {
                if (range[0] <= value && value <= range[1]) {
                    covered = true;
                    break;
                }
            }
            if (!covered) return false;
        }
        return true;
    }
}