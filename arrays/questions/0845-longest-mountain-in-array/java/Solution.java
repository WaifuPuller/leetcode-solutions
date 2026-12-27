// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int longestMountain(int[] arr) {
        // Count rising and falling steps separately.
        int up = 0, down = 0, best = 0;
        for (int i = 1; i < arr.length; i++) {
            if (arr[i] > arr[i - 1]) {
                // A rise after a fall begins a new mountain.
                if (down > 0) {
                    // Count rising and falling steps separately.
                    up = 0;
                    down = 0;
                }
                up++;
            } else if (arr[i] < arr[i - 1]) {
                if (up > 0) {
                    down++;
                    // A mountain has one more value than steps.
                    best = Math.max(best, up + down + 1);
                }
            } else {
                // Count rising and falling steps separately.
                up = 0;
                down = 0;
            }
        }
        return best;
    }
}
