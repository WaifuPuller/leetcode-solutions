class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int maxDepth(TreeNode* root) {  // Define the method and its input parameters.
        if (!root) return 0;  // An empty node has depth zero.
        return 1 + max(maxDepth(root->left), maxDepth(root->right));  // Add the root to the deeper child path.
    }  // Close the current block or class.
};  // Close the current block or class.
