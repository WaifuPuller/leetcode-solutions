// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int maxTurbulenceSize(int[] arr) {
        // Initialize run lengths.
        int up = 1, down = 1, best = 1;
        for (int i = 1; i < arr.length; i++) {
            // Check for an increase.
            if (arr[i] > arr[i - 1]) {
                up = down + 1;
                down = 1;
            } else if (arr[i] < arr[i - 1]) {
                down = up + 1;
                up = 1;
            } else {
                // Reset equal neighbors.
                up = down = 1;
            }
            // Record the longest run.
            best = Math.max(best, Math.max(up, down));
        }
        return best;
    }
}