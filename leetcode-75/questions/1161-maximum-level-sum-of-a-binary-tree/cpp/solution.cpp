class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int maxLevelSum(TreeNode* root) {  // Define the method and its input parameters.
        queue<TreeNode*> nodes;  // Create a node queue.
        nodes.push(root);  // Queue the root.
        int level = 0, bestLevel = 1, bestSum = INT_MIN;  // Initialize level and best sum.
        while (!nodes.empty()) {  // Process levels in order.
            level++;  // Advance the level.
            int total = 0, size = nodes.size();  // Reset the sum and save the level size.
            for (int i = 0; i < size; i++) {  // Visit this level's nodes.
                TreeNode* node = nodes.front();  // Read the next node.
                nodes.pop();  // Remove it from the queue.
                total += node->val;  // Add its value.
                if (node->left) nodes.push(node->left);  // Queue the left child if present.
                if (node->right) nodes.push(node->right);  // Queue the right child if present.
            }  // Close the current block or class.
            if (total > bestSum) {  // Keep a strictly better sum.
                bestSum = total;  // Save the sum.
                bestLevel = level;  // Save its level.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return bestLevel;  // Return the earliest best level.
    }  // Close the current block or class.
};  // Close the current block or class.
