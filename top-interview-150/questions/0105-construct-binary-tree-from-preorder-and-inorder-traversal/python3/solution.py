# Build the tree with a stack and an inorder cursor.
class Solution:
    def buildTree(self, preorder, inorder):
        if not preorder:
            return None
        root = TreeNode(preorder[0])
        stack = [root]
        j = 0
        for value in preorder[1:]:
            node = TreeNode(value)
            if stack[-1].val != inorder[j]:
                stack[-1].left = node
            else:
                while stack and stack[-1].val == inorder[j]:
                    parent = stack.pop()
                    j += 1
                parent.right = node
            stack.append(node)
        return root
