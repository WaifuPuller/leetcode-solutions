// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sumA = accumulate(aliceSizes.begin(), aliceSizes.end(), 0);
        int sumB = accumulate(bobSizes.begin(), bobSizes.end(), 0);
        // Compute half the difference.
        int difference = (sumA - sumB) / 2;
        // Store Bob's sizes for lookup.
        unordered_set<int> bob(bobSizes.begin(), bobSizes.end());
        for (int a : aliceSizes) {
            int b = a - difference;
            if (bob.count(b)) return {a, b};
        }
        return {};
    }
};
