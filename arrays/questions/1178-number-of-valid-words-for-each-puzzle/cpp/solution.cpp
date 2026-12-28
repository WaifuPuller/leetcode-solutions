class Solution {
public:
    vector<int> findNumOfValidWords(vector<string>& words, vector<string>& puzzles) {
        unordered_map<int, int> counts;
        for (const string& word : words) {
            int mask = 0;
            for (char ch : word) mask |= 1 << (ch - 'a');
            ++counts[mask];
        }
        vector<int> answer;
        for (const string& puzzle : puzzles) {
            int first = 1 << (puzzle[0] - 'a'), mask = 0;
            for (char ch : puzzle) mask |= 1 << (ch - 'a');
            int rest = mask ^ first, sub = rest, total = 0;
            while (true) {
                auto it = counts.find(sub | first);
                if (it != counts.end()) total += it->second;
                if (sub == 0) break;
                sub = (sub - 1) & rest;
            }
            answer.push_back(total);
        }
        return answer;
    }
};
