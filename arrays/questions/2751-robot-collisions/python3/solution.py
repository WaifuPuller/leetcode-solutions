class Solution:
    def survivedRobotsHealths(self, positions, healths, directions):
        order = sorted(range(len(positions)), key=lambda i: positions[i])
        stack = []
        for i in order:
            if directions[i] == 'R':
                stack.append(i)
                continue
            while stack and healths[i] > 0:
                j = stack[-1]
                if healths[j] < healths[i]:
                    healths[j] = 0
                    stack.pop()
                    healths[i] -= 1
                elif healths[j] == healths[i]:
                    healths[j] = healths[i] = 0
                    stack.pop()
                else:
                    healths[j] -= 1
                    healths[i] = 0
        return [h for h in healths if h > 0]
