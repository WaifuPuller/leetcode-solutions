class Solution {
    int rotations(const vector<int>& tops, const vector<int>& bottoms, int target) {
        int topCount = 0, bottomCount = 0;
        for (int i = 0; i < (int)tops.size(); ++i) {
            if (tops[i] != target && bottoms[i] != target) return INT_MAX;
            if (tops[i] != target) ++topCount;
            if (bottoms[i] != target) ++bottomCount;
        }
        return min(topCount, bottomCount);
    }
public:
    int minDominoRotations(vector<int>& tops, vector<int>& bottoms) {
        int best = min(rotations(tops, bottoms, tops[0]), rotations(tops, bottoms, bottoms[0]));
        return best == INT_MAX ? -1 : best;
    }
};
