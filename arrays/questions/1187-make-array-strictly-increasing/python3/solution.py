from bisect import bisect_right


class Solution:
    def makeArrayIncreasing(self, arr1, arr2):
        choices = sorted(set(arr2))
        states = {-1: 0}
        for value in arr1:
            next_states = {}
            for previous, cost in states.items():
                if value > previous:
                    next_states[value] = min(next_states.get(value, float('inf')), cost)
                index = bisect_right(choices, previous)
                if index < len(choices):
                    replacement = choices[index]
                    next_states[replacement] = min(next_states.get(replacement, float('inf')), cost + 1)
            states = next_states
            if not states:
                return -1
        return min(states.values())
