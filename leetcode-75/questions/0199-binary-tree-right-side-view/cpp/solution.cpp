class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    vector<int> rightSideView(TreeNode* root) {  // Define the method and its input parameters.
        vector<int> answer;  // Create the result vector.
        if (!root) return answer;  // Handle an empty tree.
        queue<TreeNode*> nodes;  // Create a queue of nodes.
        nodes.push(root);  // Queue the root.
        while (!nodes.empty()) {  // Process each level.
            int size = nodes.size();  // Save the level size.
            for (int i = 0; i < size; i++) {  // Visit exactly this level's nodes.
                TreeNode* node = nodes.front();  // Read the next node.
                nodes.pop();  // Remove it from the queue.
                if (i == size - 1) answer.push_back(node->val);  // Record the rightmost value.
                if (node->left) nodes.push(node->left);  // Queue a left child if present.
                if (node->right) nodes.push(node->right);  // Queue a right child if present.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return answer;  // Return the visible values.
    }  // Close the current block or class.
};  // Close the current block or class.
