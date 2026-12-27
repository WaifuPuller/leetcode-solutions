# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def validateStackSequences(self, pushed, popped):
        # Create the simulated stack.
        stack = []
        # Track the next required pop.
        index = 0
        # Push values in order.
        for value in pushed:
            # Add the value to the top.
            stack.append(value)
            # Pop while the top matches.
            while stack and index < len(popped) and stack[-1] == popped[index]:
                # Remove the matched value.
                stack.pop()
                # Advance to the next required value.
                index += 1
        return index == len(popped)