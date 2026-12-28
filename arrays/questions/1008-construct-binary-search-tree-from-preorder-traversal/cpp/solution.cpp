class Solution {
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        if (preorder.empty()) return nullptr;
        TreeNode* root = new TreeNode(preorder[0]);
        stack<TreeNode*> pending;
        pending.push(root);
        for (int i = 1; i < (int)preorder.size(); ++i) {
            TreeNode* node = new TreeNode(preorder[i]);
            if (node->val < pending.top()->val) {
                pending.top()->left = node;
            } else {
                TreeNode* parent = pending.top();
                pending.pop();
                while (!pending.empty() && node->val > pending.top()->val) {
                    parent = pending.top();
                    pending.pop();
                }
                parent->right = node;
            }
            pending.push(node);
        }
        return root;
    }
};
