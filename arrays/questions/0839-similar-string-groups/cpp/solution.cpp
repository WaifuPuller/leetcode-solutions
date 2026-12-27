// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numSimilarGroups(vector<string>& strs) {
        int n = strs.size(), groups = 0;
        // Track strings already assigned to a group.
        vector<bool> seen(n);
        for (int i = 0; i < n; ++i) {
            if (seen[i]) {
                continue;
            }
            ++groups;
            seen[i] = true;
            vector<int> stack = {i};
            while (!stack.empty()) {
                int current = stack.back();
                stack.pop_back();
                for (int j = 0; j < n; ++j) {
                    if (seen[j]) {
                        continue;
                    }
                    // Count positions where the two strings differ.
                    int differences = 0;
                    for (int k = 0; k < strs[current].size(); ++k) {
                        if (strs[current][k] != strs[j][k] && ++differences > 2) {
                            break;
                        }
                    }
                    if (differences <= 2) {
                        seen[j] = true;
                        stack.push_back(j);
                    }
                }
            }
        }
        return groups;
    }
};
