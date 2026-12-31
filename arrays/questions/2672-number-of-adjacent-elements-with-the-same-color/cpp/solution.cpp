class Solution {
public:
    vector<int> colorTheArray(int n, vector<vector<int>>& queries) {
        vector<int> colors(n), ans;
        int pairs = 0;
        for (auto& q : queries) {
            int i = q[0], color = q[1];
            if (colors[i] != 0) {
                if (i > 0 && colors[i-1] == colors[i]) --pairs;
                if (i+1 < n && colors[i+1] == colors[i]) --pairs;
            }
            colors[i] = color;
            if (i > 0 && colors[i-1] == color) ++pairs;
            if (i+1 < n && colors[i+1] == color) ++pairs;
            ans.push_back(pairs);
        }
        return ans;
    }
};