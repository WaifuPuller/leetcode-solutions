// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minDeletionSize(String[] strs) {
        // Track pairs already in order.
        boolean[] resolved = new boolean[strs.length - 1];
        int deleted = 0;
        for (int col = 0; col < strs[0].length(); col++) {
            boolean bad = false;
            for (int row = 0; row + 1 < strs.length; row++) {
                if (!resolved[row] && strs[row].charAt(col) > strs[row + 1].charAt(col)) {
                    bad = true;
                    break;
                }
            }
            // Skip a failing column.
            if (bad) {
                deleted++;
                continue;
            }
            for (int row = 0; row + 1 < strs.length; row++) {
                if (strs[row].charAt(col) < strs[row + 1].charAt(col)) {
                    // Mark a pair as ordered.
                    resolved[row] = true;
                }
            }
        }
        return deleted;
    }
}