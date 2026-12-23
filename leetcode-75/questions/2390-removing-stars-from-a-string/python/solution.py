class Solution:  # Define the class LeetCode calls.
    def removeStars(self, s):  # Define the method and its input parameters.
        stack = []  # Create an empty list to use as a stack.
        for c in s:  # Read characters in order.
            if c == '*':  # Check whether the current character is a star.
                stack.pop()  # Remove the most recent surviving character.
            else:  # Handle an ordinary character.
                stack.append(c)  # Save it at the end of the stack.
        return ''.join(stack)  # Join surviving characters into a string.
