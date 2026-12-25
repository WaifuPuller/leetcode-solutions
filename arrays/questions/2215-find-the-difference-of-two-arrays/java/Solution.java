class Solution {  // Define the class LeetCode calls.
    public List<List<Integer>> findDifference(int[] nums1, int[] nums2) {  // Define the method and its input parameters.
        Set<Integer> first = new HashSet<>(), second = new HashSet<>();  // Create two sets to remove duplicate values.
        for (int x : nums1) first.add(x);  // Insert each value from the first array.
        for (int x : nums2) second.add(x);  // Insert each value from the second array.
        List<Integer> a = new ArrayList<>(), b = new ArrayList<>();  // Create lists for the two answers.
        for (int x : first) if (!second.contains(x)) a.add(x);  // Keep first-set values absent from the second set.
        for (int x : second) if (!first.contains(x)) b.add(x);  // Keep second-set values absent from the first set.
        return Arrays.asList(a, b);  // Put the answer lists into the required outer list.
    }  // Close the current block or class.
}  // Close the current block or class.
