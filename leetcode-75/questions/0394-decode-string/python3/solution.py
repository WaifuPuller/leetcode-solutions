class Solution:  # Define the class LeetCode calls.
    def decodeString(self, s):  # Define the method and its input parameters.
        stack = []  # Save outer text and repeat counts here.
        text = ''  # Start with empty decoded text.
        count = 0  # Start the repeat count at zero.
        for c in s:  # Read each character.
            if c.isdigit():  # Recognize a digit.
                count = count * 10 + int(c)  # Append the digit to the numeric count.
            elif c == '[':  # Detect the start of a bracketed level.
                stack.append((text, count))  # Save the outer level.
                text = ''  # Start fresh inner text.
                count = 0  # Reset the count for the next level.
            elif c == ']':  # Detect the end of a level.
                previous, times = stack.pop()  # Recover the outer text and repeat count.
                text = previous + text * times  # Repeat and attach the inner text.
            else:  # Handle a literal letter.
                text += c  # Append the letter.
        return text  # Return the fully decoded text.
