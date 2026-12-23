class Solution:  # Define the class LeetCode calls.
    def gcdOfStrings(self, str1, str2):  # Receive the two strings.
        if str1 + str2 != str2 + str1:  # Compare both orders of joining the strings.
            return ""  # No shared repeating block can exist.
        a, b = len(str1), len(str2)  # Store the two lengths.
        while b != 0:  # Repeat until the second length is zero.
            a, b = b, a % b  # Replace the pair with the divisor and remainder.
        return str1[:a]  # Take the first a characters as the answer.
