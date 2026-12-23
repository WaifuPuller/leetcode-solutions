class Solution {  // Define the class LeetCode calls.
    private int visit(TreeNode node, int maximum) {  // Define a helper carrying the ancestor maximum.
        if (node == null) return 0;  // Stop at an empty node.
        int good = node.val >= maximum ? 1 : 0;  // Count the node if good.
        maximum = Math.max(maximum, node.val);  // Update the path maximum.
        return good + visit(node.left, maximum) + visit(node.right, maximum);  // Add counts from both children.
    }  // Close the current block or class.
    public int goodNodes(TreeNode root) {  // Define the method and its input parameters.
        return visit(root, Integer.MIN_VALUE);  // Start at the root with the smallest possible maximum.
    }  // Close the current block or class.
}  // Close the current block or class.
