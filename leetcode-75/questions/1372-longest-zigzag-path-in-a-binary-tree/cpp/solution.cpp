class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int longestZigZag(TreeNode* root) {  // Define the method and its input parameters.
        if (!root) return 0;  // Handle an empty tree.
        stack<tuple<TreeNode*, int, int>> nodes;  // Store nodes and both path lengths.
        nodes.push({root, 0, 0});  // Push the root with zero lengths.
        int best = 0;  // Initialize the longest length.
        while (!nodes.empty()) {  // Process pending nodes.
            auto entry = nodes.top();  // Read the next entry.
            nodes.pop();  // Remove it.
            TreeNode* node = get<0>(entry);  // Extract the node.
            int left = get<1>(entry), right = get<2>(entry);  // Extract the path lengths.
            best = max(best, max(left, right));  // Update the longest length.
            if (node->left) nodes.push({node->left, right + 1, 0});  // Extend a right-arriving path to the left.
            if (node->right) nodes.push({node->right, 0, left + 1});  // Extend a left-arriving path to the right.
        }  // Close the current block or class.
        return best;  // Return the longest length.
    }  // Close the current block or class.
};  // Close the current block or class.
