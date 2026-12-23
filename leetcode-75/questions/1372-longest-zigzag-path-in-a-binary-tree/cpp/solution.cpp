class Solution {  // Define the class LeetCode calls.
    int best = 0;  // Store the longest path seen.
    pair<int, int> visit(TreeNode* node) {  // Define a helper returning both starting lengths.
        if (!node) return {-1, -1};  // A missing child contributes minus one edge.
        int left = visit(node->left).second + 1;  // Calculate the left-starting length.
        int right = visit(node->right).first + 1;  // Calculate the right-starting length.
        best = max(best, max(left, right));  // Update the longest length.
        return {left, right};  // Return both lengths.
    }  // Close the current block or class.
public:  // Make the method accessible.
    int longestZigZag(TreeNode* root) {  // Define the method and its input parameters.
        best = 0;  // Reset the result for this call.
        visit(root);  // Visit the tree.
        return best;  // Return the best length.
    }  // Close the current block or class.
};  // Close the current block or class.
