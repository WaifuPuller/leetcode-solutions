// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {
        // Remember previously visited states.
        map<vector<int>, int> seen;
        // Copy the initial state.
        vector<int> current = cells;
        while (n > 0) {
            auto found = seen.find(current);
            if (found != seen.end()) {
                // Find the cycle length.
                int cycle = found->second - n;
                // Skip complete cycles.
                n %= cycle;
                seen.clear();
                if (n == 0) {
                    break;
                }
            }
            seen[current] = n;
            // Allocate the next state.
            vector<int> next(8);
            for (int i = 1; i < 7; ++i) {
                next[i] = current[i - 1] == current[i + 1] ? 1 : 0;
            }
            // Advance to the next day.
            current.swap(next);
            --n;
        }
        return current;
    }
};