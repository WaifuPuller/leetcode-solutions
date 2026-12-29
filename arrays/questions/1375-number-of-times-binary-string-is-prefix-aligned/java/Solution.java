class Solution {
    public int numTimesAllBlue(int[] flips) {
        int highest = 0, count = 0;
        for (int i = 0; i < flips.length; i++) {
            highest = Math.max(highest, flips[i]);
            if (highest == i + 1) count++;
        }
        return count;
    }
}