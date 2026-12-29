class Solution(object):
    def minJumps(self, arr):
        groups = {}
        for i, value in enumerate(arr):
            groups.setdefault(value, []).append(i)
        queue = [0]
        seen = {0}
        steps = 0
        while queue:
            next_queue = []
            for i in queue:
                if i == len(arr) - 1:
                    return steps
                neighbors = groups.pop(arr[i], []) + [i - 1, i + 1]
                for j in neighbors:
                    if 0 <= j < len(arr) and j not in seen:
                        seen.add(j)
                        next_queue.append(j)
            queue = next_queue
            steps += 1
        return -1