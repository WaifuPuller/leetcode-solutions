# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def constructFromPrePost(self, preorder, postorder):
        # Map postorder values to their indexes.
        position = {value: i for i, value in enumerate(postorder)}
        def build(pre_start, post_left, post_right):
            # An empty interval has no node.
            if post_left > post_right:
                return None
            # Create the subtree root.
            root = TreeNode(preorder[pre_start])
            # A single node is a leaf.
            if post_left == post_right:
                return root
            # Find the end of the left subtree.
            left_end = position[preorder[pre_start + 1]]
            # Count nodes in the left subtree.
            left_size = left_end - post_left + 1
            # Build the left child.
            root.left = build(pre_start + 1, post_left, left_end)
            # Build the right child.
            root.right = build(pre_start + 1 + left_size, left_end + 1, post_right - 1)
            return root
        return build(0, 0, len(postorder) - 1)
