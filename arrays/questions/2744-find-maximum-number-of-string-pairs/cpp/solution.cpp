class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        unordered_set<string> seen;
        int pairs = 0;
        for (const string& word : words) {
            string reverse = word;
            swap(reverse[0], reverse[1]);
            if (seen.count(reverse)) pairs++;
            seen.insert(word);
        }
        return pairs;
    }
};
