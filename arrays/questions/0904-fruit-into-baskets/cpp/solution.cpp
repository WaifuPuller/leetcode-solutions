// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // Track fruit counts in the current window.
        unordered_map<int, int> counts;
        int left = 0, best = 0;
        for (int right = 0; right < fruits.size(); ++right) {
            ++counts[fruits[right]];
            // Shrink until at most two types remain.
            while (counts.size() > 2) {
                int old = fruits[left++];
                if (--counts[old] == 0) counts.erase(old);
            }
            // Record the longest valid window.
            best = max(best, right - left + 1);
        }
        return best;
    }
};
