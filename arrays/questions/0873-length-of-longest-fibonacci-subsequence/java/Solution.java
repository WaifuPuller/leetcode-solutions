// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int lenLongestFibSubseq(int[] arr) {
        int n = arr.length, best = 0;
        // Map values to positions.
        Map<Integer, Integer> index = new HashMap<>();
        for (int i = 0; i < n; i++) index.put(arr[i], i);
        // Store the best length for each ending pair.
        int[][] lengths = new int[n][n];
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < j; i++) {
                // Look up the required earlier value.
                int k = index.getOrDefault(arr[j] - arr[i], n);
                if (k < i) {
                    // Extend the earlier sequence.
                    lengths[i][j] = Math.max(2, lengths[k][i]) + 1;
                    best = Math.max(best, lengths[i][j]);
                }
            }
        }
        return best;
    }
}
