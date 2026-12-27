// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int repeatedNTimes(int[] nums) {
        // Create the set of visited values.
        Set<Integer> seen = new HashSet<>();
        for (int value : nums) {
            // Detect a repeated value.
            if (!seen.add(value)) {
                return value;
            }
        }
        return -1;
    }
}