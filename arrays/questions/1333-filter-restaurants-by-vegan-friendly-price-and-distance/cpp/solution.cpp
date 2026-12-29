#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> filterRestaurants(vector<vector<int>>& restaurants, int veganFriendly,
            int maxPrice, int maxDistance) {
        vector<vector<int>> kept;
        for (const auto& r : restaurants)
            if (r[2] >= veganFriendly && r[3] <= maxPrice && r[4] <= maxDistance)
                kept.push_back(r);
        sort(kept.begin(), kept.end(), [](const auto& a, const auto& b) {
            return a[1] != b[1] ? a[1] > b[1] : a[0] > b[0];
        });
        vector<int> answer;
        for (const auto& r : kept) answer.push_back(r[0]);
        return answer;
    }
};