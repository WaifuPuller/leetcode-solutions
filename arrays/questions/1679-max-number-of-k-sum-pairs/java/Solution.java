class Solution {  // Define the class LeetCode calls.
    public int maxOperations(int[] nums, int k) {  // Define the method returning a pair count.
        Map<Integer, Integer> waiting = new HashMap<>();  // Create a map from numbers to unused counts.
        int pairs = 0;  // Initialize the pair count.
        for (int value : nums) {  // Visit each number.
            int need = k - value;  // Calculate its complement.
            if (waiting.getOrDefault(need, 0) > 0) {  // Check for an unused complement, using zero when absent.
                waiting.put(need, waiting.get(need) - 1);  // Use one stored copy.
                pairs++;  // Count the new pair.
            } else {  // Handle the case with no available complement.
                waiting.put(value, waiting.getOrDefault(value, 0) + 1);  // Store another unused copy of this number.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return pairs;  // Return the pair count.
    }  // Close the current block or class.
}  // Close the current block or class.
