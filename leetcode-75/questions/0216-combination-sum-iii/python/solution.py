class Solution:  # Define the class used by LeetCode.
    def combinationSum3(self, k, n):  # Define the method and its parameters.
        result, path = [], []  # Store answers and the current choices.
        def visit(start, remaining):  # Explore numbers starting at start.
            if len(path) == k:  # Check whether k numbers have been chosen.
                if remaining == 0:  # Check their sum.
                    result.append(path[:])  # Copy the path into the answers.
                return  # Stop this branch at length k.
            for value in range(start, 10):  # Try each unused larger number.
                if value > remaining:  # Later numbers are also too large.
                    break  # Stop trying this branch.
                path.append(value)  # Choose the number.
                visit(value + 1, remaining - value)  # Explore larger numbers with the reduced sum.
                path.pop()  # Undo the choice.
        visit(1, n)  # Begin with all numbers available.
        return result  # Return the valid combinations.
