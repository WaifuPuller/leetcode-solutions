// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // Sort by squared distance.
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[0] * a[0] + a[1] * a[1] < b[0] * b[0] + b[1] * b[1];
        });
        // Return the closest k points.
        return vector<vector<int>>(points.begin(), points.begin() + k);
    }
};