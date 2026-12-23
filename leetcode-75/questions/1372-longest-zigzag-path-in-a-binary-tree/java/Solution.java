class Solution {  // Define the class LeetCode calls.
    public int longestZigZag(TreeNode root) {  // Define the method and its input parameters.
        if (root == null) return 0;  // Handle an empty tree.
        ArrayDeque<TreeNode> nodes = new ArrayDeque<>();  // Store pending nodes.
        ArrayDeque<int[]> lengths = new ArrayDeque<>();  // Store the matching path lengths.
        nodes.push(root);  // Push the root.
        lengths.push(new int[]{0, 0});  // Initialize both lengths to zero.
        int best = 0;  // Initialize the longest length.
        while (!nodes.isEmpty()) {  // Process pending nodes.
            TreeNode node = nodes.pop();  // Pop a node.
            int[] path = lengths.pop();  // Pop its path lengths.
            best = Math.max(best, Math.max(path[0], path[1]));  // Update the longest length.
            if (node.left != null) {  // Check for a left child.
                nodes.push(node.left);  // Push the left child.
                lengths.push(new int[]{path[1] + 1, 0});  // Extend the right-arriving path to the left.
            }  // Close the current block or class.
            if (node.right != null) {  // Check for a right child.
                nodes.push(node.right);  // Push the right child.
                lengths.push(new int[]{0, path[0] + 1});  // Extend the left-arriving path to the right.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return best;  // Return the longest length.
    }  // Close the current block or class.
}  // Close the current block or class.
