class Solution {
    int frequency(const string& s) {
        char smallest = *min_element(s.begin(), s.end());
        return count(s.begin(), s.end(), smallest);
    }
public:
    vector<int> numSmallerByFrequency(vector<string>& queries, vector<string>& words) {
        vector<int> counts;
        for (const string& word : words) counts.push_back(frequency(word));
        sort(counts.begin(), counts.end());
        vector<int> answer;
        for (const string& query : queries) {
            int f = frequency(query);
            answer.push_back(counts.end() - upper_bound(counts.begin(), counts.end(), f));
        }
        return answer;
    }
};
