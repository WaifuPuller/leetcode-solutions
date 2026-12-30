#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        int n = dist.size();
        vector<int> arrival(n);
        for (int i = 0; i < n; ++i) {
            arrival[i] = (dist[i] + speed[i] - 1) / speed[i];
        }
        sort(arrival.begin(), arrival.end());
        for (int minute = 0; minute < n; ++minute) {
            if (arrival[minute] <= minute) return minute;
        }
        return n;
    }
};
