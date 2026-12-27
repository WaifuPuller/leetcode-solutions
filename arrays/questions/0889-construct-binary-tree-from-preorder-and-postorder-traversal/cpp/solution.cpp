// See ../README.md and explanation.md for the walkthrough.
class Solution {
    TreeNode* build(int start, int left, int right, vector<int>& pre, unordered_map<int, int>& pos) {
        if (left > right) return nullptr;
        TreeNode* root = new TreeNode(pre[start]);
        if (left == right) return root;
        // Find the left subtree boundary.
        int end = pos[pre[start + 1]];
        int size = end - left + 1;
        // Build the left child.
        root->left = build(start + 1, left, end, pre, pos);
        // Build the right child.
        root->right = build(start + 1 + size, end + 1, right - 1, pre, pos);
        return root;
    }
public:
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        // Map postorder values to their indexes.
        unordered_map<int, int> pos;
        for (int i = 0; i < postorder.size(); ++i) pos[postorder[i]] = i;
        return build(0, 0, (int)postorder.size() - 1, preorder, pos);
    }
};
