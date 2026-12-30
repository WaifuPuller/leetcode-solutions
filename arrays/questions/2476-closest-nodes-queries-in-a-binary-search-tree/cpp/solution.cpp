#include <algorithm>
#include <stack>
#include <vector>
class Solution {
public:
    std::vector<std::vector<int>> closestNodes(TreeNode* root, std::vector<int>& queries) {
        std::vector<int> values;
        std::stack<TreeNode*> stack;
        TreeNode* node = root;
        while (node || !stack.empty()) {
            while (node) { stack.push(node); node = node->left; }
            node = stack.top(); stack.pop();
            values.push_back(node->val);
            node = node->right;
        }
        std::vector<std::vector<int>> answer;
        for (int q : queries) {
            auto it = std::lower_bound(values.begin(), values.end(), q);
            int high = it == values.end() ? -1 : *it;
            int low = high == q ? q : (it == values.begin() ? -1 : *(it - 1));
            answer.push_back({low, high});
        }
        return answer;
    }
};
