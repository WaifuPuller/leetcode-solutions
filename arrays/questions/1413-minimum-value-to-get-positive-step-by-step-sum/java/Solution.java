class Solution {
    public int minStartValue(int[] nums) {
        int prefix = 0, lowest = 0;
        for (int value : nums) {
            prefix += value;
            lowest = Math.min(lowest, prefix);
        }
        return 1 - lowest;
    }
}