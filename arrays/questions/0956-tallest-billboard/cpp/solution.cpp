// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int tallestBillboard(vector<int>& rods) {
        // Initialize the empty supports.
        unordered_map<int, int> best = {{0, 0}};
        for (int rod : rods) {
            unordered_map<int, int> next = best;
            for (const auto& entry : best) {
                int diff = entry.first, shorter = entry.second;
                // Add the rod to the taller side.
                int tallerDiff = diff + rod;
                if (!next.count(tallerDiff) || next[tallerDiff] < shorter) {
                    next[tallerDiff] = shorter;
                }
                // Add the rod to the shorter side.
                int newDiff = abs(diff - rod);
                // Compute the new shorter height.
                int newShorter = shorter + min(diff, rod);
                if (!next.count(newDiff) || next[newDiff] < newShorter) {
                    next[newDiff] = newShorter;
                }
            }
            // Advance to the next rod.
            best.swap(next);
        }
        // Return the equal support height.
        return best[0];
    }
};