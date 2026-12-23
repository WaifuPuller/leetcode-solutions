class Solution {  // Define the class LeetCode calls.
    public String reverseVowels(String s) {  // Define the method returning the changed text.
        char[] chars = s.toCharArray();  // Convert the string into a changeable character array.
        String vowels = "aeiouAEIOU";  // List the characters considered vowels.
        int left = 0, right = chars.length - 1;  // Set positions at both ends of the array.
        while (left < right) {  // Repeat until the positions meet or cross.
            while (left < right && vowels.indexOf(chars[left]) < 0) left++;  // Move right while the left character is not a vowel. indexOf returns -1 if absent.
            while (left < right && vowels.indexOf(chars[right]) < 0) right--;  // Move left while the right character is not a vowel.
            char temp = chars[left];  // Save the left character temporarily.
            chars[left] = chars[right];  // Copy the right character to the left position.
            chars[right] = temp;  // Put the saved character at the right position.
            left++;  // Move the left pointer inward.
            right--;  // Move the right pointer inward.
        }  // Close the current block or class.
        return new String(chars);  // Build and return a string from the array.
    }  // Close the current block or class.
}  // Close the current block or class.
