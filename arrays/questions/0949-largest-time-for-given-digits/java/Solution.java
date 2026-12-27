// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String largestTimeFromDigits(int[] arr) {
        // Mark that no valid time is found.
        int best = -1;
        // Choose digit indices.
        for (int a = 0; a < 4; a++) {
            for (int b = 0; b < 4; b++) {
                for (int c = 0; c < 4; c++) {
                    for (int d = 0; d < 4; d++) {
                        // Require distinct indices.
                        if (a == b || a == c || a == d || b == c || b == d || c == d) {
                            continue;
                        }
                        // Read the hour.
                        int hour = 10 * arr[a] + arr[b];
                        // Read the minute.
                        int minute = 10 * arr[c] + arr[d];
                        // Check the time bounds.
                        if (hour < 24 && minute < 60) {
                            // Keep the latest time.
                            best = Math.max(best, 60 * hour + minute);
                        }
                    }
                }
            }
        }
        // Format the result or return empty.
        return best < 0 ? "" : String.format("%02d:%02d", best / 60, best % 60);
    }
}