class Solution:  # Define the class used by LeetCode.
    def longestCommonSubsequence(self, text1, text2):  # Define the method and its parameters.
        previous = [0] * (len(text2) + 1)  # Empty prefixes have no common characters.
        for a in text1:  # Add one character of the first string.
            current = [0]  # An empty second prefix has length zero.
            for j in range(1, len(text2) + 1):  # Visit each prefix of the second string.
                if a == text2[j - 1]:  # Check whether the final characters match.
                    current.append(previous[j - 1] + 1)  # Extend the diagonal answer.
                else:  # The final characters differ.
                    current.append(max(previous[j], current[j - 1]))  # Skip one of them.
            previous = current  # Save the completed row.
        return previous[-1]  # Return the answer for both full strings.
