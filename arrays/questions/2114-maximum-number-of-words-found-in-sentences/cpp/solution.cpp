#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int best = 0;
        for (const string& s : sentences) {
            int words = 1;
            for (char c : s) if (c == ' ') ++words;
            best = max(best, words);
        }
        return best;
    }
};
