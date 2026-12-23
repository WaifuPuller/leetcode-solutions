class Solution {  // Define the class LeetCode calls.
    public int goodNodes(TreeNode root) {  // Define the method and its input parameters.
        if (root == null) return 0;  // Handle an empty tree.
        java.util.ArrayDeque<TreeNode> nodes = new java.util.ArrayDeque<>();  // Store pending nodes.
        java.util.ArrayDeque<Integer> maxima = new java.util.ArrayDeque<>();  // Store their path maxima in matching order.
        nodes.push(root);  // Push the root.
        maxima.push(root.val);  // Initialize its maximum.
        int count = 0;  // Initialize the count.
        while (!nodes.isEmpty()) {  // Process pending nodes.
            TreeNode node = nodes.pop();  // Pop a node.
            int maximum = maxima.pop();  // Pop its corresponding maximum.
            if (node.val >= maximum) count++;  // Count the node if good.
            maximum = Math.max(maximum, node.val);  // Update the maximum for its children.
            if (node.left != null) {  // Check for a left child.
                nodes.push(node.left);  // Push the left child.
                maxima.push(maximum);  // Push its path maximum.
            }  // Close the current block or class.
            if (node.right != null) {  // Check for a right child.
                nodes.push(node.right);  // Push the right child.
                maxima.push(maximum);  // Push its path maximum.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return count;  // Return the count.
    }  // Close the current block or class.
}  // Close the current block or class.
