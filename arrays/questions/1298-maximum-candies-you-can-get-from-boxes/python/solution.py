class Solution(object):
    def maxCandies(self, status, candies, keys, containedBoxes, initialBoxes):
        n = len(status)
        owned = [False] * n
        opened = [False] * n
        stack = []
        for box in initialBoxes:
            owned[box] = True
            stack.append(box)
        total = 0
        while stack:
            box = stack.pop()
            if opened[box] or status[box] == 0:
                continue
            opened[box] = True
            total += candies[box]
            for key in keys[box]:
                status[key] = 1
                if owned[key] and not opened[key]:
                    stack.append(key)
            for child in containedBoxes[box]:
                if not owned[child]:
                    owned[child] = True
                    stack.append(child)
        return total