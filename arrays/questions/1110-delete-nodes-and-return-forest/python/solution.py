import sys

class Solution(object):
    def delNodes(self, root, to_delete):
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
