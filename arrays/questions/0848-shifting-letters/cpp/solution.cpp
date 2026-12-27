// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int total = 0;
        for (int i = (int)s.size() - 1; i >= 0; --i) {
            // Accumulate only the remainder needed for the alphabet.
            total = (total + shifts[i] % 26) % 26;
            // Wrap the shifted letter into the range a through z.
            s[i] = 'a' + (s[i] - 'a' + total) % 26;
        }
        return s;
    }
};
