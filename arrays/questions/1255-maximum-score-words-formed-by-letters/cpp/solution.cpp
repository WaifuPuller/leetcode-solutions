#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
    int search(const vector<string>& words, int i, vector<int>& available, const vector<int>& score) {
        if (i == (int)words.size()) return 0;
        int best = search(words, i + 1, available, score);
        int needed[26] = {};
        int gain = 0;
        for (char ch : words[i]) {
            int index = ch - 'a';
            ++needed[index];
            gain += score[index];
        }
        for (int j = 0; j < 26; ++j)
            if (needed[j] > available[j]) return best;
        for (int j = 0; j < 26; ++j) available[j] -= needed[j];
        best = max(best, gain + search(words, i + 1, available, score));
        for (int j = 0; j < 26; ++j) available[j] += needed[j];
        return best;
    }
public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        vector<int> available(26, 0);
        for (char ch : letters) ++available[ch - 'a'];
        return search(words, 0, available, score);
    }
};
