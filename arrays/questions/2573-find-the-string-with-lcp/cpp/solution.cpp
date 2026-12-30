class Solution {
    int find(vector<int>& parent, int x) {
        while (parent[x] != x) { parent[x] = parent[parent[x]]; x = parent[x]; }
        return x;
    }
public:
    string findTheString(vector<vector<int>>& lcp) {
        int n = lcp.size();
        vector<int> parent(n), letter(n, -1);
        for (int i = 0; i < n; ++i) parent[i] = i;
        for (int i = 0; i < n; ++i) for (int j = i+1; j < n; ++j)
            if (lcp[i][j] > 0) parent[find(parent, i)] = find(parent, j);
        string chars(n, 'a');
        int next = 0;
        for (int i = 0; i < n; ++i) {
            int root = find(parent, i);
            if (letter[root] == -1) { if (next == 26) return ""; letter[root] = next++; }
            chars[i] = 'a' + letter[root];
        }
        vector<int> below(n+1);
        for (int i = n-1; i >= 0; --i) {
            vector<int> row(n+1);
            for (int j = n-1; j >= 0; --j) {
                if (chars[i] == chars[j]) row[j] = 1 + below[j+1];
                if (row[j] != lcp[i][j]) return "";
            }
            below.swap(row);
        }
        return chars;
    }
};
