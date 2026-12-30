class Solution(object):
    def treeQueries(self, root, queries):
        start, end, depths = {}, {}, []
        stack = [(root, 0, False)]
        while stack:
            node, depth, leaving = stack.pop()
            if leaving:
                end[node.val] = len(depths)
                continue
            start[node.val] = len(depths)
            depths.append(depth)
            stack.append((node, depth, True))
            if node.right:
                stack.append((node.right, depth + 1, False))
            if node.left:
                stack.append((node.left, depth + 1, False))
        n = len(depths)
        prefix, suffix = [-1] * (n + 1), [-1] * (n + 1)
        for i in range(n):
            prefix[i + 1] = max(prefix[i], depths[i])
        for i in range(n - 1, -1, -1):
            suffix[i] = max(suffix[i + 1], depths[i])
        return [max(prefix[start[q]], suffix[end[q]]) for q in queries]
