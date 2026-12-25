class Solution {  // Define the class LeetCode calls.
    public List<Boolean> kidsWithCandies(int[] candies, int extraCandies) {  // Receive an integer array and return a list of Booleans.
        int largest = 0;  // Start with zero because candy counts are nonnegative.
        for (int count : candies) {  // Visit every count in the array.
            largest = Math.max(largest, count);  // Keep the larger value.
        }  // End the first loop.
        List<Boolean> result = new ArrayList<>();  // Create a list to hold the answers.
        for (int count : candies) {  // Visit each count again.
            result.add(count + extraCandies >= largest);  // Add the comparison result.
        }  // End the second loop.
        return result;  // Return the list of answers.
    }  // End the method.
}  // End the class.
