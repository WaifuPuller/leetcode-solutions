class Solution {  // Define the class LeetCode calls.
    public int maxDepth(TreeNode root) {  // Define the method and its input parameters.
        if (root == null) return 0;  // An empty node has depth zero.
        return 1 + Math.max(maxDepth(root.left), maxDepth(root.right));  // Add the root to the deeper child path.
    }  // Close the current block or class.
}  // Close the current block or class.
