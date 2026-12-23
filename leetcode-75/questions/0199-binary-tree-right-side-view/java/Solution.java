class Solution {  // Define the class LeetCode calls.
    public List<Integer> rightSideView(TreeNode root) {  // Define the method and its input parameters.
        List<Integer> answer = new ArrayList<>();  // Create the result list.
        if (root == null) return answer;  // Return it for an empty tree.
        Queue<TreeNode> queue = new ArrayDeque<>();  // Create a queue of nodes.
        queue.add(root);  // Queue the root.
        while (!queue.isEmpty()) {  // Process each level.
            int size = queue.size();  // Save the level size.
            for (int i = 0; i < size; i++) {  // Visit exactly this level's nodes.
                TreeNode node = queue.remove();  // Remove the next node.
                if (i == size - 1) answer.add(node.val);  // Record the rightmost node.
                if (node.left != null) queue.add(node.left);  // Queue a left child if present.
                if (node.right != null) queue.add(node.right);  // Queue a right child if present.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return answer;  // Return the visible values.
    }  // Close the current block or class.
}  // Close the current block or class.
