class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> expected = heights;
        sort(expected.begin(), expected.end());
        int changes = 0;
        for (int i = 0; i < (int)heights.size(); ++i) {
            if (heights[i] != expected[i]) ++changes;
        }
        return changes;
    }
};
