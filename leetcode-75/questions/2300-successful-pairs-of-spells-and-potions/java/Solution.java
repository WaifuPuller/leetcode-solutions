class Solution {  // Define the class used by LeetCode.
    public int[] successfulPairs(int[] spells, int[] potions, long success) {  // Define the method and its parameters.
        Arrays.sort(potions);  // Sort potions in increasing order.
        int[] result = new int[spells.length];  // Allocate one count per spell.
        for (int i = 0; i < spells.length; i++) {  // Define the method and its parameters.
            int left = 0, right = potions.length;  // Search a half-open range.
            long needed = (success + spells[i] - 1) / spells[i];  // Round the threshold upward.
            while (left < right) {  // Define the method and its parameters.
                int mid = left + (right - left) / 2;  // Inspect the middle potion.
                if (potions[mid] < needed) left = mid + 1;  // Discard potions that are too small.
                else right = mid;  // Keep the first possible match.
            }  // Close the current block or class.
            result[i] = potions.length - left;  // Count the successful suffix.
        }  // Close the current block or class.
        return result;  // Return counts in spell order.
    }  // Close the current block or class.
}  // Close the current block or class.
