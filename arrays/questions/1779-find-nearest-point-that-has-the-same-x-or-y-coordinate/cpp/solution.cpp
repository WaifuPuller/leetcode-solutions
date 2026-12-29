#include <vector>
#include <cstdlib>
#include <climits>
using namespace std;

class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int bestIndex = -1, bestDistance = INT_MAX;
        for (int i = 0; i < (int)points.size(); ++i) {
            int px = points[i][0], py = points[i][1];
            if (px == x || py == y) {
                int distance = abs(px - x) + abs(py - y);
                if (distance < bestDistance) {
                    bestDistance = distance;
                    bestIndex = i;
                }
            }
        }
        return bestIndex;
    }
};