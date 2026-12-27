// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private TreeNode build(int start, int left, int right, int[] pre, Map<Integer, Integer> pos) {
        if (left > right) return null;
        TreeNode root = new TreeNode(pre[start]);
        if (left == right) return root;
        // Find the left subtree boundary.
        int end = pos.get(pre[start + 1]);
        int size = end - left + 1;
        // Build the left child.
        root.left = build(start + 1, left, end, pre, pos);
        // Build the right child.
        root.right = build(start + 1 + size, end + 1, right - 1, pre, pos);
        return root;
    }
    public TreeNode constructFromPrePost(int[] preorder, int[] postorder) {
        // Map postorder values to their indexes.
        Map<Integer, Integer> pos = new HashMap<>();
        for (int i = 0; i < postorder.length; i++) pos.put(postorder[i], i);
        return build(0, 0, postorder.length - 1, preorder, pos);
    }
}
