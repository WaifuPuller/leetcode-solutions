class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {  // Define the method and its input parameters.
        if (!root || root == p || root == q) return root;  // Stop at an empty node or either target.
        TreeNode* left = lowestCommonAncestor(root->left, p, q);  // Search the left subtree.
        TreeNode* right = lowestCommonAncestor(root->right, p, q);  // Search the right subtree.
        if (left && right) return root;  // Return this node if both sides contain targets.
        return left ? left : right;  // Return the nonempty result.
    }  // Close the current block or class.
};  // Close the current block or class.
