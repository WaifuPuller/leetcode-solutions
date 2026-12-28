class Solution {
    unordered_set<int> deleted;
    vector<TreeNode*> forest;

    TreeNode* visit(TreeNode* node, bool isRoot) {
        if (!node) return nullptr;
        bool remove = deleted.count(node->val);
        if (isRoot && !remove) forest.push_back(node);
        node->left = visit(node->left, remove);
        node->right = visit(node->right, remove);
        return remove ? nullptr : node;
    }

public:
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        deleted.clear();
        forest.clear();
        for (int value : to_delete) deleted.insert(value);
        visit(root, true);
        return forest;
    }
};
