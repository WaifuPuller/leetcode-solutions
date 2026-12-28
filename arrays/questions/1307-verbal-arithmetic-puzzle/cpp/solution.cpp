#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
    vector<string> words;
    string result;
    int value[26];
    bool used[10], leading[26];
    bool search(int col, int wi, int total) {
        if (col == (int)result.size()) return total == 0;
        if (wi < (int)words.size()) {
            const string& word = words[wi];
            if (col >= (int)word.size()) return search(col, wi + 1, total);
            int ch = word[word.size() - 1 - col] - 'A';
            if (value[ch] >= 0) return search(col, wi + 1, total + value[ch]);
            for (int digit = 0; digit < 10; ++digit) {
                if (used[digit] || (digit == 0 && leading[ch])) continue;
                value[ch] = digit;
                used[digit] = true;
                if (search(col, wi + 1, total + digit)) return true;
                used[digit] = false;
                value[ch] = -1;
            }
            return false;
        }
        int ch = result[result.size() - 1 - col] - 'A';
        int digit = total % 10, carry = total / 10;
        if (value[ch] >= 0) return value[ch] == digit && search(col + 1, 0, carry);
        if (used[digit] || (digit == 0 && leading[ch])) return false;
        value[ch] = digit;
        used[digit] = true;
        bool found = search(col + 1, 0, carry);
        used[digit] = false;
        value[ch] = -1;
        return found;
    }
public:
    bool isSolvable(vector<string>& input, string output) {
        words = input;
        result = output;
        fill(value, value + 26, -1);
        fill(used, used + 10, false);
        fill(leading, leading + 26, false);
        for (const string& word : words) {
            if (word.size() > result.size()) return false;
            if (word.size() > 1) leading[word[0] - 'A'] = true;
        }
        if (result.size() > 1) leading[result[0] - 'A'] = true;
        return search(0, 0, 0);
    }
};