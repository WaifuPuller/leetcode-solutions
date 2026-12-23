class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    int compress(vector<char>& chars) {  // Define the method returning the compressed length.
        int read = 0, write = 0;  // Initialize the read and write positions.
        while (read < (int)chars.size()) {  // Continue while unread characters remain.
            int start = read;  // Remember the group start.
            char letter = chars[read];  // Save the group character.
            while (read < (int)chars.size() && chars[read] == letter) ++read;  // Advance through matching characters.
            int count = read - start;  // Calculate the group size.
            chars[write++] = letter;  // Write the character and advance the output position.
            if (count > 1) {  // Check whether a count must be written.
                string digits = to_string(count);  // Convert the count to decimal text.
                for (char digit : digits) chars[write++] = digit;  // Write each digit and advance the output position.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return write;  // Return the compressed length.
    }  // Close the current block or class.
};  // Close the current block or class.
