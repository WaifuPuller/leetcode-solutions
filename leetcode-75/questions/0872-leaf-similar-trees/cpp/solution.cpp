class Solution {  // Define the class LeetCode calls.
    void collect(TreeNode* node, vector<int>& leaves) {  // Define a helper that gathers leaves.
        if (!node) return;  // Stop at an empty child.
        if (!node->left && !node->right) {  // Check whether this node is a leaf.
            leaves.push_back(node->val);  // Record its value.
            return;  // Stop at this leaf.
        }  // Close the current block or class.
        collect(node->left, leaves);  // Visit the left subtree first.
        collect(node->right, leaves);  // Visit the right subtree next.
    }  // Close the current block or class.
public:  // Make the method accessible.
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {  // Define the method and its input parameters.
        vector<int> first, second;  // Create both leaf lists.
        collect(root1, first);  // Collect leaves from the first tree.
        collect(root2, second);  // Collect leaves from the second tree.
        return first == second;  // Compare the sequences.
    }  // Close the current block or class.
};  // Close the current block or class.
