class Solution {
public:
    vector<int> maximumSumQueries(vector<int>& nums1, vector<int>& nums2, vector<vector<int>>& queries) {
        int n = nums1.size(), q = queries.size();
        vector<pair<int,int>> points;
        vector<array<int,3>> order;
        vector<int> ys = nums2;
        sort(ys.begin(), ys.end());
        for (int i = 0; i < n; i++) points.push_back({nums1[i], nums2[i]});
        for (int i = 0; i < q; i++) order.push_back({queries[i][0], queries[i][1], i});
        sort(points.rbegin(), points.rend());
        sort(order.rbegin(), order.rend());
        vector<int> bit(n + 1, -1), answer(q, -1);
        int p = 0;
        for (auto query : order) {
            while (p < n && points[p].first >= query[0]) {
                int idx = n - (lower_bound(ys.begin(), ys.end(), points[p].second) - ys.begin());
                int sum = points[p].first + points[p].second;
                while (idx <= n) {
                    bit[idx] = max(bit[idx], sum);
                    idx += idx & -idx;
                }
                p++;
            }
            int idx = n - (lower_bound(ys.begin(), ys.end(), query[1]) - ys.begin());
            while (idx > 0) {
                answer[query[2]] = max(answer[query[2]], bit[idx]);
                idx -= idx & -idx;
            }
        }
        return answer;
    }
};
