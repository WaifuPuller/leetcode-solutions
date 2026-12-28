import sys

class Solution:
    def delNodes(self, root: Optional[TreeNode], to_delete: list[int]) -> list[TreeNode]:
        sys.setrecursionlimit(10000)
        deleted = set(to_delete)
        forest = []
        def visit(node, is_root):
            if node is None:
                return None
            remove = node.val in deleted
            if is_root and not remove:
                forest.append(node)
            node.left = visit(node.left, remove)
            node.right = visit(node.right, remove)
            return None if remove else node
        visit(root, True)
        return forest
