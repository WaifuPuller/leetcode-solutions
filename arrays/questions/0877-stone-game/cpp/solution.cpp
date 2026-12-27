// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        int n = piles.size();
        // Copy single-pile values into the table.
        vector<int> diff = piles;
        for (int size = 2; size <= n; ++size) {
            for (int left = 0; left + size <= n; ++left) {
                int right = left + size - 1;
                // Compare the two possible moves.
                diff[left] = max(piles[left] - diff[left + 1],
                                 piles[right] - diff[left]);
            }
        }
        return diff[0] > 0;
    }
};
