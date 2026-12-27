// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        // Use -1 to indicate no occupied seat seen yet.
        int last = -1, best = 0;
        for (int i = 0; i < seats.size(); ++i) {
            if (seats[i] == 0) {
                continue;
            }
            // Handle the empty seats before the first person.
            if (last == -1) {
                best = i;
            } else {
                // Compare with the best distance within this gap.
                best = max(best, (i - last) / 2);
            }
            last = i;
        }
        return max(best, (int)seats.size() - 1 - last);
    }
};
