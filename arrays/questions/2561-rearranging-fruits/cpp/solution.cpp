class Solution {
public:
    long long minCost(vector<int>& basket1, vector<int>& basket2) {
        unordered_map<int, int> diff;
        int smallest = INT_MAX;
        for (int x : basket1) { ++diff[x]; smallest = min(smallest, x); }
        for (int x : basket2) { --diff[x]; smallest = min(smallest, x); }
        vector<int> surplus;
        for (auto& entry : diff) {
            if (entry.second % 2) return -1;
            for (int i = 0; i < abs(entry.second) / 2; ++i) surplus.push_back(entry.first);
        }
        sort(surplus.begin(), surplus.end());
        long long cost = 0;
        for (int i = 0; i < surplus.size() / 2; ++i) cost += min(surplus[i], 2 * smallest);
        return cost;
    }
};
