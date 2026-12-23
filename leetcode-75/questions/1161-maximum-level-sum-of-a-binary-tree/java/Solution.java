class Solution {  // Define the class LeetCode calls.
    public int maxLevelSum(TreeNode root) {  // Define the method and its input parameters.
        Queue<TreeNode> queue = new ArrayDeque<>();  // Create a node queue.
        queue.add(root);  // Queue the root.
        int level = 0, bestLevel = 1, bestSum = Integer.MIN_VALUE;  // Initialize the level and best sum.
        while (!queue.isEmpty()) {  // Process levels in order.
            level++;  // Advance the level.
            int total = 0, size = queue.size();  // Reset the sum and save the level size.
            for (int i = 0; i < size; i++) {  // Visit exactly this level's nodes.
                TreeNode node = queue.remove();  // Remove a node.
                total += node.val;  // Add its value.
                if (node.left != null) queue.add(node.left);  // Queue the left child if present.
                if (node.right != null) queue.add(node.right);  // Queue the right child if present.
            }  // Close the current block or class.
            if (total > bestSum) {  // Keep a strictly better sum.
                bestSum = total;  // Save the sum.
                bestLevel = level;  // Save its level.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return bestLevel;  // Return the earliest best level.
    }  // Close the current block or class.
}  // Close the current block or class.
