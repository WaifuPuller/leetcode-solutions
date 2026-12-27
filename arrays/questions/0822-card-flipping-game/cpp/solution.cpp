// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int flipgame(vector<int>& fronts, vector<int>& backs) {
        // Remember values that cannot be hidden.
        unordered_set<int> blocked;
        for (int i = 0; i < fronts.size(); ++i) {
            if (fronts[i] == backs[i]) {
                blocked.insert(fronts[i]);
            }
        }
        // Zero means no valid candidate has been found.
        int answer = 0;
        for (int i = 0; i < fronts.size(); ++i) {
            if (!blocked.count(fronts[i]) && (answer == 0 || fronts[i] < answer)) {
                answer = fronts[i];
            }
            if (!blocked.count(backs[i]) && (answer == 0 || backs[i] < answer)) {
                answer = backs[i];
            }
        }
        return answer;
    }
};
