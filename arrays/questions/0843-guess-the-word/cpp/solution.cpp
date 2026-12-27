// See ../README.md and explanation.md for the walkthrough.
class Solution {
    int matches(const string& a, const string& b) {
        int count = 0;
        for (int i = 0; i < 6; ++i) {
            if (a[i] == b[i]) {
                ++count;
            }
        }
        return count;
    }
public:
    void findSecretWord(vector<string>& words, Master& master) {
        // Start with every word as a possible secret.
        vector<string> candidates = words;
        while (!candidates.empty()) {
            string bestWord = candidates[0];
            int bestScore = candidates.size() + 1;
            for (const string& guess : words) {
                // Count possible responses for this guess.
                int buckets[7] = {};
                for (const string& word : candidates) {
                    ++buckets[matches(guess, word)];
                }
                int score = 0;
                for (int i = 0; i < 6; ++i) {
                    score = max(score, buckets[i]);
                }
                if (score < bestScore) {
                    bestScore = score;
                    bestWord = guess;
                }
            }
            // Ask the provided master about the chosen word.
            int result = master.guess(bestWord);
            if (result == 6) {
                return;
            }
            vector<string> next;
            for (const string& word : candidates) {
                if (matches(bestWord, word) == result) {
                    next.push_back(word);
                }
            }
            candidates = next;
        }
    }
};
