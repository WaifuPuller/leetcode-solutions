class Solution {
public:
    vector<int> circularGameLosers(int n, int k) {
        vector<bool> seen(n);
        int pos = 0, turn = 1;
        while (!seen[pos]) {
            seen[pos] = true;
            pos = (pos + turn*k) % n;
            ++turn;
        }
        vector<int> losers;
        for (int i = 0; i < n; ++i) if (!seen[i]) losers.push_back(i+1);
        return losers;
    }
};