class Solution {  // Define the class LeetCode calls.
    private int best = 0;  // Store the longest path seen.
    private int[] visit(TreeNode node) {  // Define a helper returning both starting directions.
        if (node == null) return new int[]{-1, -1};  // A missing child contributes minus one edge.
        int left = visit(node.left)[1] + 1;  // Calculate the left-starting length.
        int right = visit(node.right)[0] + 1;  // Calculate the right-starting length.
        best = Math.max(best, Math.max(left, right));  // Update the longest length.
        return new int[]{left, right};  // Return both lengths.
    }  // Close the current block or class.
    public int longestZigZag(TreeNode root) {  // Define the method and its input parameters.
        best = 0;  // Reset the result for this call.
        visit(root);  // Visit the tree.
        return best;  // Return the best length.
    }  // Close the current block or class.
}  // Close the current block or class.
