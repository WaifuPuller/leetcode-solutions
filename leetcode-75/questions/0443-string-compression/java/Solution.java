class Solution {  // Define the class LeetCode calls.
    public int compress(char[] chars) {  // Define the method returning the compressed length.
        int read = 0, write = 0;  // Initialize the read and write positions.
        while (read < chars.length) {  // Continue while unread characters remain.
            int start = read;  // Remember the group start.
            char letter = chars[read];  // Save the group character.
            while (read < chars.length && chars[read] == letter) read++;  // Advance through matching characters.
            int count = read - start;  // Calculate the group size.
            chars[write++] = letter;  // Write the character and advance the output position.
            if (count > 1) {  // Check whether a count must be written.
                String digits = Integer.toString(count);  // Convert the count to decimal text.
                for (int i = 0; i < digits.length(); i++) {  // Visit each digit.
                    chars[write++] = digits.charAt(i);  // Write the digit and advance the output position.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return write;  // Return the compressed length.
    }  // Close the current block or class.
}  // Close the current block or class.
