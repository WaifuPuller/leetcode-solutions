#include <algorithm>
#include <vector>
class Solution {
public:
    std::vector<int> treeQueries(TreeNode* root, std::vector<int>& queries) {
        struct Frame { TreeNode* node; int depth; bool leaving; };
        std::vector<Frame> stack = {{root, 0, false}};
        std::vector<int> start(100001), end(100001), depths;
        while (!stack.empty()) {
            Frame f = stack.back();
            stack.pop_back();
            TreeNode* node = f.node;
            if (f.leaving) { end[node->val] = depths.size(); continue; }
            start[node->val] = depths.size();
            depths.push_back(f.depth);
            stack.push_back({node, f.depth, true});
            if (node->right) stack.push_back({node->right, f.depth + 1, false});
            if (node->left) stack.push_back({node->left, f.depth + 1, false});
        }
        int n = depths.size();
        std::vector<int> prefix(n + 1, -1), suffix(n + 1, -1), answer;
        for (int i = 0; i < n; ++i) prefix[i + 1] = std::max(prefix[i], depths[i]);
        for (int i = n - 1; i >= 0; --i) suffix[i] = std::max(suffix[i + 1], depths[i]);
        for (int q : queries) answer.push_back(std::max(prefix[start[q]], suffix[end[q]]));
        return answer;
    }
};
