#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        int weights[1001] = {};
        for (const auto& item : items1) weights[item[0]] += item[1];
        for (const auto& item : items2) weights[item[0]] += item[1];
        vector<vector<int>> result;
        for (int v = 1; v <= 1000; ++v)
            if (weights[v] > 0) result.push_back({v, weights[v]});
        return result;
    }
};
