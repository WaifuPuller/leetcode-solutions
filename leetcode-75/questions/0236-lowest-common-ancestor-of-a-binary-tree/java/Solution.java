class Solution {  // Define the class LeetCode calls.
    public TreeNode lowestCommonAncestor(TreeNode root, TreeNode p, TreeNode q) {  // Define the method and its input parameters.
        Map<TreeNode, TreeNode> parents = new HashMap<>();  // Create a parent map.
        ArrayDeque<TreeNode> stack = new ArrayDeque<>();  // Create a traversal stack.
        parents.put(root, null);  // Mark the root's missing parent.
        stack.push(root);  // Push the root.
        while (!parents.containsKey(p) || !parents.containsKey(q)) {  // Continue until both targets are found.
            TreeNode node = stack.pop();  // Remove a node.
            if (node.left != null) {  // Check its left child.
                parents.put(node.left, node);  // Record the child's parent.
                stack.push(node.left);  // Schedule the child.
            }  // Close the current block or class.
            if (node.right != null) {  // Check its right child.
                parents.put(node.right, node);  // Record the child's parent.
                stack.push(node.right);  // Schedule the child.
            }  // Close the current block or class.
        }  // Close the current block or class.
        Set<TreeNode> ancestors = new HashSet<>();  // Create a set of p's ancestors.
        while (p != null) {  // Climb from p to the root.
            ancestors.add(p);  // Record the current ancestor.
            p = parents.get(p);  // Move to its parent.
        }  // Close the current block or class.
        while (!ancestors.contains(q)) q = parents.get(q);  // Climb from q until a shared ancestor is found.
        return q;  // Return the first shared ancestor.
    }  // Close the current block or class.
}  // Close the current block or class.
