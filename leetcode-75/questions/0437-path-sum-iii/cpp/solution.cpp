class Solution {  // Define the class LeetCode calls.
    int visit(TreeNode* node, long long total, int target, unordered_map<long long, int>& counts) {  // Define a traversal with a wide prefix sum and frequency map.
        if (!node) return 0;  // Stop at an empty node.
        total += node->val;  // Extend the prefix.
        int answer = counts[total - target];  // Count matching earlier prefixes.
        counts[total]++;  // Record the current prefix.
        answer += visit(node->left, total, target, counts) + visit(node->right, total, target, counts);  // Count paths in both children.
        counts[total]--;  // Remove the current prefix on return.
        return answer;  // Return the subtree count.
    }  // Close the current block or class.
public:  // Make the method accessible.
    int pathSum(TreeNode* root, int targetSum) {  // Define the method and its input parameters.
        unordered_map<long long, int> counts;  // Create the prefix frequency map.
        counts[0] = 1;  // Count the empty prefix once.
        return visit(root, 0, targetSum, counts);  // Start the traversal.
    }  // Close the current block or class.
};  // Close the current block or class.
