# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
# TreeNode is provided by LeetCode.
class Solution:
    def constructMaximumBinaryTree(self, nums):
        stack = []
        for value in nums:
            node = TreeNode(value)
            while stack and stack[-1].val < value:
                node.left = stack.pop()
            if stack:
                stack[-1].right = node
            stack.append(node)
        return stack[0] if stack else None
