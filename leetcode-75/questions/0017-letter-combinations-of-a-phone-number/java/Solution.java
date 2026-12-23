class Solution {  // Define the class used by LeetCode.
    private void visit(String digits, String[] map, int index, StringBuilder prefix, List<String> result) {  // Explore choices after the current prefix.
        if (index == digits.length()) {  // Define the method and its parameters.
            result.add(prefix.toString());  // Save the completed string.
            return;  // Stop this branch.
        }  // Close the current block or class.
        for (char letter : map[digits.charAt(index) - '0'].toCharArray()) {  // Define the method and its parameters.
            prefix.append(letter);  // Add the next letter.
            visit(digits, map, index + 1, prefix, result);  // Explore the extended prefix.
            prefix.deleteCharAt(prefix.length() - 1);  // Undo the choice before trying another.
        }  // Close the current block or class.
    }  // Close the current block or class.
    public List<String> letterCombinations(String digits) {  // Define the method and its parameters.
        List<String> result = new ArrayList<>();  // Store completed strings.
        if (digits.isEmpty()) return result;  // Handle an empty input.
        String[] map = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};  // Map digits to letters.
        visit(digits, map, 0, new StringBuilder(), result);  // Start before the first digit.
        return result;  // Return all completed strings.
    }  // Close the current block or class.
}  // Close the current block or class.
