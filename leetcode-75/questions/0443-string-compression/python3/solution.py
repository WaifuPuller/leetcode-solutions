class Solution:  # Define the class LeetCode calls.
    def compress(self, chars):  # Define the method that changes the list.
        read, write = 0, 0  # Initialize the read and write positions.
        while read < len(chars):  # Continue while unread characters remain.
            start = read  # Remember where the group starts.
            letter = chars[read]  # Save its character.
            while read < len(chars) and chars[read] == letter:  # Scan while characters match.
                read += 1  # Advance the read position.
            count = read - start  # Subtract positions to count the group.
            chars[write] = letter  # Write one copy of the character.
            write += 1  # Advance the write position.
            if count > 1:  # Only write a count for repeated characters.
                for digit in str(count):  # Convert the count to text and visit each digit.
                    chars[write] = digit  # Write the digit.
                    write += 1  # Advance the write position.
        return write  # Return the number of written positions.
