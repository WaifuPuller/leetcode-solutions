class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        sort(logs.begin(), logs.end(), [](const auto& a, const auto& b) { return a[1] < b[1]; });
        vector<int> order(queries.size()), freq(n + 1), answer(queries.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return queries[a] < queries[b]; });
        int left = 0, right = 0, active = 0;
        for (int i : order) {
            int t = queries[i];
            while (right < logs.size() && logs[right][1] <= t) {
                int server = logs[right++][0];
                if (freq[server]++ == 0) active++;
            }
            while (left < right && logs[left][1] < t - x) {
                int server = logs[left++][0];
                if (--freq[server] == 0) active--;
            }
            answer[i] = n - active;
        }
        return answer;
    }
};
