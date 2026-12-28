class Solution:
    def mctFromLeafValues(self, arr: list[int]) -> int:
        stack = [float('inf')]
        cost = 0
        for value in arr:
            while stack[-1] <= value:
                middle = stack.pop()
                cost += middle * min(stack[-1], value)
            stack.append(value)
        while len(stack) > 2:
            middle = stack.pop()
            cost += middle * stack[-1]
        return cost
