class Solution {
public:
    int longestWPI(vector<int>& hours) {
        unordered_map<int, int> first;
        first[0] = 0;
        int score = 0, best = 0;
        for (int i = 1; i <= (int)hours.size(); ++i) {
            score += hours[i - 1] > 8 ? 1 : -1;
            if (score > 0) best = i;
            else if (first.count(score - 1)) best = max(best, i - first[score - 1]);
            if (!first.count(score)) first[score] = i;
        }
        return best;
    }
};
