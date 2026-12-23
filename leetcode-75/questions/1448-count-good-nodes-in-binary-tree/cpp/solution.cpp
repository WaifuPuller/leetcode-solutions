class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int goodNodes(TreeNode* root) {  // Define the method and its input parameters.
        if (!root) return 0;  // Handle an empty tree.
        stack<pair<TreeNode*, int>> nodes;  // Store pending nodes and path maxima.
        nodes.push({root, root->val});  // Push the root with its value.
        int count = 0;  // Initialize the count.
        while (!nodes.empty()) {  // Process pending nodes.
            auto entry = nodes.top();  // Read the next entry.
            nodes.pop();  // Remove it from the stack.
            TreeNode* node = entry.first;  // Extract the node.
            int maximum = entry.second;  // Extract its path maximum.
            if (node->val >= maximum) count++;  // Count the node if good.
            maximum = max(maximum, node->val);  // Update the maximum for its children.
            if (node->left) nodes.push({node->left, maximum});  // Push the left child if present.
            if (node->right) nodes.push({node->right, maximum});  // Push the right child if present.
        }  // Close the current block or class.
        return count;  // Return the count.
    }  // Close the current block or class.
};  // Close the current block or class.
