class Solution {  // Define the class LeetCode calls.
    public boolean uniqueOccurrences(int[] arr) {  // Define the method and its input parameters.
        Map<Integer, Integer> counts = new HashMap<>();  // Map each number to its frequency.
        for (int x : arr) counts.put(x, counts.getOrDefault(x, 0) + 1);  // Increase the count for each number.
        return new HashSet<>(counts.values()).size() == counts.size();  // Compare distinct frequencies with the number of keys.
    }  // Close the current block or class.
}  // Close the current block or class.
