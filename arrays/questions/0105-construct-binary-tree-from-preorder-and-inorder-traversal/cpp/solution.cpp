// Build the tree with a stack and an inorder cursor.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty()) return nullptr;
        TreeNode* root = new TreeNode(preorder[0]);
        stack<TreeNode*> nodes;
        nodes.push(root);
        int j = 0;
        for (int i = 1; i < preorder.size(); ++i) {
            TreeNode* node = new TreeNode(preorder[i]);
            if (nodes.top()->val != inorder[j]) {
                nodes.top()->left = node;
            } else {
                TreeNode* parent = nullptr;
                while (!nodes.empty() && nodes.top()->val == inorder[j]) {
                    parent = nodes.top();
                    nodes.pop();
                    ++j;
                }
                parent->right = node;
            }
            nodes.push(node);
        }
        return root;
    }
};
