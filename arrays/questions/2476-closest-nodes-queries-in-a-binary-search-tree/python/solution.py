import bisect

class Solution(object):
    def closestNodes(self, root, queries):
        values, stack = [], []
        node = root
        while node or stack:
            while node:
                stack.append(node)
                node = node.left
            node = stack.pop()
            values.append(node.val)
            node = node.right
        answer = []
        for q in queries:
            i = bisect.bisect_left(values, q)
            high = values[i] if i < len(values) else -1
            low = q if high == q else (values[i - 1] if i > 0 else -1)
            answer.append([low, high])
        return answer
