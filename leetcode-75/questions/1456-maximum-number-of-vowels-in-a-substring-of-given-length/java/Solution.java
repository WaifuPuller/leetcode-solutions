class Solution {  // Define the class LeetCode calls.
    public int maxVowels(String s, int k) {  // Define the method and its input parameters.
        String vowels = "aeiou";  // Store the vowels as text.
        int current = 0;  // Start the count at zero.
        for (int i = 0; i < k; i++) {  // Visit the first k positions.
            if (vowels.indexOf(s.charAt(i)) >= 0) current++;  // Count a vowel when indexOf finds it.
        }  // Close the current block or class.
        int best = current;  // Remember the first window's count.
        for (int i = k; i < s.length(); i++) {  // Move the right edge through the remaining characters.
            if (vowels.indexOf(s.charAt(i)) >= 0) current++;  // Count an entering vowel.
            if (vowels.indexOf(s.charAt(i - k)) >= 0) current--;  // Remove a leaving vowel.
            best = Math.max(best, current);  // Keep the largest count.
        }  // Close the current block or class.
        return best;  // Return the largest count.
    }  // Close the current block or class.
}  // Close the current block or class.
