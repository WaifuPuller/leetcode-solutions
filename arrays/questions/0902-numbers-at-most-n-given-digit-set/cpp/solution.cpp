// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int atMostNGivenDigitSet(vector<string>& digits, int n) {
        // Read n as decimal digits.
        string limit = to_string(n);
        int size = limit.size();
        // Precompute powers for remaining positions.
        vector<long long> powers(size + 1, 1);
        for (int i = 1; i <= size; ++i) powers[i] = powers[i - 1] * digits.size();
        long long count = 0;
        for (int len = 1; len < size; ++len) count += powers[len];
        for (int i = 0; i < size; ++i) {
            char ch = limit[i];
            bool found = false;
            for (const string& digit : digits) {
                if (digit[0] < ch) count += powers[size - 1 - i];
                if (digit[0] == ch) found = true;
            }
            // Stop if the prefix cannot match n.
            if (!found) return count;
        }
        return count + 1;
    }
};
