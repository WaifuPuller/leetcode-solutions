class Solution {  // Define the class LeetCode calls.
    private int visit(TreeNode node, long total, int target, java.util.Map<Long, Integer> counts) {  // Define a traversal with a wide prefix sum and frequency map.
        if (node == null) return 0;  // Stop at an empty node.
        total += node.val;  // Extend the prefix.
        int answer = counts.getOrDefault(total - target, 0);  // Count earlier prefixes that yield the target.
        counts.put(total, counts.getOrDefault(total, 0) + 1);  // Record the current prefix.
        answer += visit(node.left, total, target, counts) + visit(node.right, total, target, counts);  // Count paths in both children.
        counts.put(total, counts.get(total) - 1);  // Remove the current prefix on return.
        return answer;  // Return the subtree count.
    }  // Close the current block or class.
    public int pathSum(TreeNode root, int targetSum) {  // Define the method and its input parameters.
        java.util.Map<Long, Integer> counts = new java.util.HashMap<>();  // Create the prefix frequency map.
        counts.put(0L, 1);  // Count the empty prefix once.
        return visit(root, 0L, targetSum, counts);  // Start the traversal.
    }  // Close the current block or class.
}  // Close the current block or class.
