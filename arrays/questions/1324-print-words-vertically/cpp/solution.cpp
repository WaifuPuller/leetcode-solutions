#include <algorithm>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> printVertically(string s) {
        istringstream input(s);
        vector<string> words;
        string word;
        int height = 0;
        while (input >> word) {
            words.push_back(word);
            height = max(height, (int)word.size());
        }
        vector<string> answer;
        for (int col = 0; col < height; ++col) {
            string row;
            for (const string& w : words)
                row += col < (int)w.size() ? w[col] : ' ';
            while (!row.empty() && row.back() == ' ') row.pop_back();
            answer.push_back(row);
        }
        return answer;
    }
};