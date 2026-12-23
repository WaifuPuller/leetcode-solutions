class Solution {  // Define the class LeetCode calls.
    public String reverseWords(String s) {  // Define the method returning text.
        String[] words = s.trim().split("\\s+");  // Trim the ends and split wherever one or more whitespace characters occur.
        StringBuilder result = new StringBuilder();  // Create a mutable text builder.
        for (int i = words.length - 1; i >= 0; i--) {  // Visit words from the last index down to zero.
            if (result.length() > 0) result.append(' ');  // Add a space before every word except the first output word.
            result.append(words[i]);  // Add the current word.
        }  // Close the current block or class.
        return result.toString();  // Convert the builder to a string and return it.
    }  // Close the current block or class.
}  // Close the current block or class.
