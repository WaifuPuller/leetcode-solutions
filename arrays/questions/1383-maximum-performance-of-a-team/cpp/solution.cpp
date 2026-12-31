class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        vector<pair<int,int>> engineers;
        for (int i = 0; i < n; i++) engineers.push_back({efficiency[i], speed[i]});
        sort(engineers.rbegin(), engineers.rend());
        priority_queue<int, vector<int>, greater<int>> heap;
        long long sum = 0, best = 0;
        for (auto e : engineers) {
            heap.push(e.second);
            sum += e.second;
            if (heap.size() > k) { sum -= heap.top(); heap.pop(); }
            best = max(best, sum * e.first);
        }
        return best % 1000000007;
    }
};
