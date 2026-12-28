class MajorityChecker {
    int n;
    vector<pair<int, int>> tree;
    unordered_map<int, vector<int>> positions;

    pair<int, int> merge(pair<int, int> a, pair<int, int> b) {
        if (a.second == 0) return b;
        if (b.second == 0) return a;
        if (a.first == b.first) return {a.first, a.second + b.second};
        if (a.second >= b.second) return {a.first, a.second - b.second};
        return {b.first, b.second - a.second};
    }

public:
    MajorityChecker(vector<int>& arr) {
        n = arr.size();
        tree.assign(2 * n, {0, 0});
        for (int i = 0; i < n; ++i) {
            positions[arr[i]].push_back(i);
            tree[n + i] = {arr[i], 1};
        }
        for (int i = n - 1; i > 0; --i) tree[i] = merge(tree[2 * i], tree[2 * i + 1]);
    }

    int query(int left, int right, int threshold) {
        int l = left + n, r = right + n + 1;
        pair<int, int> result = {0, 0};
        while (l < r) {
            if (l & 1) result = merge(result, tree[l++]);
            if (r & 1) result = merge(result, tree[--r]);
            l /= 2;
            r /= 2;
        }
        auto it = positions.find(result.first);
        if (it == positions.end()) return -1;
        const auto& places = it->second;
        int count = upper_bound(places.begin(), places.end(), right) - lower_bound(places.begin(), places.end(), left);
        return count >= threshold ? result.first : -1;
    }
};
