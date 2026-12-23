class Solution:  # Define the class LeetCode calls.
    def reverseVowels(self, s):  # Define the method receiving the input string.
        chars = list(s)  # Copy the characters into a list we can change.
        vowels = set("aeiouAEIOU")  # Create a set of vowels for quick membership checks.
        left, right = 0, len(chars) - 1  # Start at the first and last positions.
        while left < right:  # Continue while the positions have not crossed.
            while left < right and chars[left] not in vowels:  # Skip non-vowels on the left without crossing the right pointer.
                left += 1  # Move the left position one step right.
            while left < right and chars[right] not in vowels:  # Skip non-vowels on the right.
                right -= 1  # Move the right position one step left.
            chars[left], chars[right] = chars[right], chars[left]  # Swap the two characters using simultaneous assignment.
            left += 1  # Move past the left character.
            right -= 1  # Move past the right character.
        return "".join(chars)  # Join the character list into a string and return it.
