// See ../README.md and explanation.md for the walkthrough.
class Solution {
    int findRoot(vector<int>& parent, int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
public:
    bool equationsPossible(vector<string>& equations) {
        vector<int> parent(26);
        for (int i = 0; i < 26; ++i) parent[i] = i;
        for (const string& equation : equations) {
            if (equation[1] == '=') {
                int a = findRoot(parent, equation[0] - 'a');
                int b = findRoot(parent, equation[3] - 'a');
                parent[a] = b;
            }
        }
        for (const string& equation : equations) {
            if (equation[1] == '!') {
                int a = findRoot(parent, equation[0] - 'a');
                int b = findRoot(parent, equation[3] - 'a');
                if (a == b) return false;
            }
        }
        return true;
    }
};
