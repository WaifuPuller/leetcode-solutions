// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        // Track the bills available for change.
        int fives = 0, tens = 0;
        // Serve customers in the given order.
        for (int bill : bills) {
            if (bill == 5) {
                ++fives;
            } else if (bill == 10) {
                if (fives == 0) return false;
                --fives;
                ++tens;
            // Prefer spending a ten to preserve fives.
            } else if (tens > 0 && fives > 0) {
                --tens;
                --fives;
            } else if (fives >= 3) {
                fives -= 3;
            } else {
                return false;
            }
        }
        return true;
    }
};
