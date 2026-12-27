// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        vector<pair<double, int>> workers;
        for (int i = 0; i < quality.size(); ++i)
            workers.push_back({double(wage[i]) / quality[i], quality[i]});
        // Order workers by required rate.
        sort(workers.begin(), workers.end());
        // Keep the largest quality at the top.
        priority_queue<int> heap;
        long long total = 0;
        double best = numeric_limits<double>::infinity();
        for (auto [ratio, q] : workers) {
            heap.push(q);
            total += q;
            // Remove the largest quality if the group is too big.
            if (heap.size() > k) {
                total -= heap.top();
                heap.pop();
            }
            if (heap.size() == k) best = min(best, total * ratio);
        }
        return best;
    }
};
