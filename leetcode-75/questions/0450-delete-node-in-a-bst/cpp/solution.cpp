class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    TreeNode* deleteNode(TreeNode* root, int key) {  // Define the method and its input parameters.
        if (!root) return nullptr;  // Stop at an empty subtree.
        if (key < root->val) root->left = deleteNode(root->left, key);  // Search and reconnect the left subtree.
        else if (key > root->val) root->right = deleteNode(root->right, key);  // Search and reconnect the right subtree.
        else {  // Handle a match.
            if (!root->left) return root->right;  // Return the right child if the left is absent.
            if (!root->right) return root->left;  // Return the left child if the right is absent.
            TreeNode* successor = root->right;  // Start finding the successor.
            while (successor->left) successor = successor->left;  // Find the smallest value in the right subtree.
            root->val = successor->val;  // Copy its value.
            root->right = deleteNode(root->right, successor->val);  // Delete the original successor.
        }  // Close the current block or class.
        return root;  // Return the updated root.
    }  // Close the current block or class.
};  // Close the current block or class.
