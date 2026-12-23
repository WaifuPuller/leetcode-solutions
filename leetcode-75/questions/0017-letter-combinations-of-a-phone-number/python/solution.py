class Solution:  # Define the class used by LeetCode.
    def letterCombinations(self, digits):  # Define the method and its parameters.
        if not digits:  # An empty input has no combinations.
            return []  # Return an empty list.
        mapping = ["", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"]  # Map digit values to letters.
        result = []  # Store completed strings.
        def visit(index, prefix):  # Explore choices after the current prefix.
            if index == len(digits):  # Check whether every digit was used.
                result.append(prefix)  # Save the completed string.
                return  # Stop this branch.
            for letter in mapping[int(digits[index])]:  # Try each letter for this digit.
                visit(index + 1, prefix + letter)  # Extend the prefix and explore.
        visit(0, "")  # Start before the first digit.
        return result  # Return all completed strings.
