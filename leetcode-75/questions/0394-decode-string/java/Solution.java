class Solution {  // Define the class LeetCode calls.
    public String decodeString(String s) {  // Define the method and its input parameters.
        java.util.Stack<String> texts = new java.util.Stack<>();  // Store outer text at each nesting level.
        java.util.Stack<Integer> counts = new java.util.Stack<>();  // Store the corresponding repetition counts.
        String text = "";  // Initialize current text.
        int count = 0;  // Initialize the number being read.
        for (char c : s.toCharArray()) {  // Read characters in order.
            if (Character.isDigit(c)) count = count * 10 + c - '0';  // Accumulate a multi-digit count.
            else if (c == '[') {  // Enter a bracketed level.
                texts.push(text);  // Save the outer text.
                counts.push(count);  // Save its repetition count.
                text = "";  // Start a new inner text.
                count = 0;  // Reset the count.
            } else if (c == ']') {  // Finish the current bracketed level.
                int times = counts.pop();  // Recover the repetition count.
                StringBuilder result = new StringBuilder(texts.pop());  // Start with the saved outer text.
                for (int i = 0; i < times; i++) result.append(text);  // Append the inner text the required number of times.
                text = result.toString();  // Use the combined text at the outer level.
            } else text += c;  // Append a literal letter.
        }  // Close the current block or class.
        return text;  // Return the decoded string.
    }  // Close the current block or class.
}  // Close the current block or class.
