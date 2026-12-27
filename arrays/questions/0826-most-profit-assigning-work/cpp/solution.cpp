// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        // Pair jobs and order them by difficulty.
        vector<pair<int, int>> jobs;
        for (int i = 0; i < difficulty.size(); ++i) {
            jobs.push_back({difficulty[i], profit[i]});
        }
        sort(jobs.begin(), jobs.end());
        sort(worker.begin(), worker.end());
        int index = 0, best = 0, total = 0;
        for (int ability : worker) {
            // Consider all newly reachable jobs.
            while (index < jobs.size() && jobs[index].first <= ability) {
                best = max(best, jobs[index].second);
                ++index;
            }
            total += best;
        }
        return total;
    }
};
