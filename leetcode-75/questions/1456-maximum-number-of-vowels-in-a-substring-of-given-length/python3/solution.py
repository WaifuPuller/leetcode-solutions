class Solution:  # Define the class LeetCode calls.
    def maxVowels(self, s, k):  # Define the method and its input parameters.
        vowels = set("aeiou")  # Store the five vowels for membership checks.
        current = 0  # Start the count at zero.
        for i in range(k):  # Visit the first k positions.
            if s[i] in vowels:  # Check whether this character is a vowel.
                current += 1  # Count it when it is.
        best = current  # Remember the first window's count.
        for i in range(k, len(s)):  # Move the right edge through the remaining characters.
            if s[i] in vowels:  # Check the entering character.
                current += 1  # Add its contribution.
            if s[i - k] in vowels:  # Check the leaving character.
                current -= 1  # Remove its contribution.
            best = max(best, current)  # Keep the largest count.
        return best  # Return the largest count.
