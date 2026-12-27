// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        // Sort tokens by cost.
        sort(tokens.begin(), tokens.end());
        // Track the remaining token bounds.
        int left = 0, right = static_cast<int>(tokens.size()) - 1;
        // Initialize both scores.
        int score = 0, best = 0;
        while (left <= right) {
            // Check whether the cheapest token is affordable.
            if (power >= tokens[left]) {
                // Spend power on the face-up token.
                power -= tokens[left++];
                ++score;
                // Remember the highest score.
                best = max(best, score);
            } else if (score > 0) {
                // Gain power from the most expensive token.
                power += tokens[right--];
                --score;
            } else {
                break;
            }
        }
        return best;
    }
};