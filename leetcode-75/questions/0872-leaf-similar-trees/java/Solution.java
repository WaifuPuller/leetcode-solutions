class Solution {  // Define the class LeetCode calls.
    private void collect(TreeNode node, java.util.List<Integer> leaves) {  // Define a helper to gather leaves.
        if (node == null) return;  // Stop at an empty child.
        if (node.left == null && node.right == null) {  // Check whether this node is a leaf.
            leaves.add(node.val);  // Record its value.
            return;  // Stop at this leaf.
        }  // Close the current block or class.
        collect(node.left, leaves);  // Visit the left subtree first.
        collect(node.right, leaves);  // Visit the right subtree next.
    }  // Close the current block or class.
    public boolean leafSimilar(TreeNode root1, TreeNode root2) {  // Define the method and its input parameters.
        java.util.List<Integer> first = new java.util.ArrayList<>();  // Create the first leaf list.
        java.util.List<Integer> second = new java.util.ArrayList<>();  // Create the second leaf list.
        collect(root1, first);  // Collect leaves from the first tree.
        collect(root2, second);  // Collect leaves from the second tree.
        return first.equals(second);  // Compare the sequences.
    }  // Close the current block or class.
}  // Close the current block or class.
