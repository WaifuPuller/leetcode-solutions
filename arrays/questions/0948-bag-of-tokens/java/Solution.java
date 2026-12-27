// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int bagOfTokensScore(int[] tokens, int power) {
        Arrays.sort(tokens);
        // Track the remaining token bounds.
        int left = 0, right = tokens.length - 1;
        // Initialize both scores.
        int score = 0, best = 0;
        while (left <= right) {
            // Check whether the cheapest token is affordable.
            if (power >= tokens[left]) {
                // Spend power on the face-up token.
                power -= tokens[left++];
                score++;
                // Remember the highest score.
                best = Math.max(best, score);
            } else if (score > 0) {
                // Gain power from the most expensive token.
                power += tokens[right--];
                score--;
            } else {
                break;
            }
        }
        return best;
    }
}