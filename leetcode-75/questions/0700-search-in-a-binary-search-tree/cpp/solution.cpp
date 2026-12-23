class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    TreeNode* searchBST(TreeNode* root, int val) {  // Define the method and its input parameters.
        while (root && root->val != val) {  // Continue until a match or an empty node.
            root = val < root->val ? root->left : root->right;  // Choose the subtree that can contain the target.
        }  // Close the current block or class.
        return root;  // Return the matching node or null.
    }  // Close the current block or class.
};  // Close the current block or class.
