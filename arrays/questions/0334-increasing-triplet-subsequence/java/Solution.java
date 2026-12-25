class Solution {  // Define the class LeetCode calls.
    public boolean increasingTriplet(int[] nums) {  // Define the method returning a Boolean.
        long first = Long.MAX_VALUE, second = Long.MAX_VALUE;  // Use very large initial candidates larger than any int.
        for (int value : nums) {  // Visit each value in order.
            if (value <= first) first = value;  // Replace the first candidate when possible.
            else if (value <= second) second = value;  // Otherwise replace the second candidate when possible.
            else return true;  // A value larger than second completes the triplet.
        }  // Close the current block or class.
        return false;  // Return false when no triplet was found.
    }  // Close the current block or class.
}  // Close the current block or class.
