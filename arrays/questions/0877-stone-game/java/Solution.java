// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean stoneGame(int[] piles) {
        int n = piles.length;
        // Copy single-pile values into the table.
        int[] diff = piles.clone();
        for (int size = 2; size <= n; size++) {
            for (int left = 0; left + size <= n; left++) {
                int right = left + size - 1;
                // Compare the two possible moves.
                diff[left] = Math.max(piles[left] - diff[left + 1],
                                      piles[right] - diff[left]);
            }
        }
        return diff[0] > 0;
    }
}
