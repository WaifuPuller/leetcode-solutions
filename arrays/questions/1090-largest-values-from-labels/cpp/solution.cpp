class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        vector<int> order(values.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return values[a] > values[b]; });
        unordered_map<int, int> used;
        int total = 0, picked = 0;
        for (int i : order) {
            if (used[labels[i]] < useLimit) {
                ++used[labels[i]];
                total += values[i];
                if (++picked == numWanted) break;
            }
        }
        return total;
    }
};
