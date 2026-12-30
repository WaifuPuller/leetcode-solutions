class Solution {
public:
    int findMinimumTime(vector<vector<int>>& tasks) {
        sort(tasks.begin(), tasks.end(), [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });
        int last = 0;
        for (auto& task : tasks) last = max(last, task[1]);
        vector<bool> on(last+1);
        int total = 0;
        for (auto& task : tasks) {
            int remaining = task[2];
            for (int t = task[0]; t <= task[1]; ++t) if (on[t]) --remaining;
            for (int t = task[1]; t >= task[0] && remaining > 0; --t) if (!on[t]) {
                on[t] = true; ++total; --remaining;
            }
        }
        return total;
    }
};
