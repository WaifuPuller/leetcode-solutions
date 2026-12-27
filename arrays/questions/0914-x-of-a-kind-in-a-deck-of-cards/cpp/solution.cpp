// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Compute the greatest common divisor.
    int gcdValue(int a, int b) {
        while (b != 0) {
            // Compute the next remainder.
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        // Create the frequency map.
        unordered_map<int, int> counts;
        for (int card : deck) {
            // Count this card.
            ++counts[card];
        }
        int common = 0;
        for (const auto& entry : counts) {
            // Update the common divisor.
            common = gcdValue(common, entry.second);
        }
        // Check for a valid group size.
        return common >= 2;
    }
};