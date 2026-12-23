class Solution {  // Define the class LeetCode calls.
    public String removeStars(String s) {  // Define the method and its input parameters.
        StringBuilder stack = new StringBuilder();  // Use a mutable string as the stack.
        for (char c : s.toCharArray()) {  // Visit each character.
            if (c == '*') stack.setLength(stack.length() - 1);  // Remove the last character when a star appears.
            else stack.append(c);  // Append an ordinary character.
        }  // Close the current block or class.
        return stack.toString();  // Convert the remaining characters to a string.
    }  // Close the current block or class.
}  // Close the current block or class.
