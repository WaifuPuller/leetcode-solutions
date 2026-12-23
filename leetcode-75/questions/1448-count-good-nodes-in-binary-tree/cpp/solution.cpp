class Solution {  // Define the class LeetCode calls.
    int visit(TreeNode* node, int maximum) {  // Define a helper carrying the ancestor maximum.
        if (!node) return 0;  // Stop at an empty node.
        int good = node->val >= maximum ? 1 : 0;  // Count this node if good.
        maximum = max(maximum, node->val);  // Update the path maximum.
        return good + visit(node->left, maximum) + visit(node->right, maximum);  // Add counts from both children.
    }  // Close the current block or class.
public:  // Make the method accessible.
    int goodNodes(TreeNode* root) {  // Define the method and its input parameters.
        return visit(root, INT_MIN);  // Start at the root with the smallest integer.
    }  // Close the current block or class.
};  // Close the current block or class.
