class Solution {  // Define the class used by LeetCode.
    private void visit(int start, int remaining, int k, List<Integer> path, List<List<Integer>> result) {  // Explore the current choices.
        if (path.size() == k) {  // Define the method and its parameters.
            if (remaining == 0) result.add(new ArrayList<>(path));  // Copy a valid combination.
            return;  // Stop this branch at length k.
        }  // Close the current block or class.
        for (int value = start; value <= 9 && value <= remaining; value++) {  // Define the method and its parameters.
            path.add(value);  // Choose the number.
            visit(value + 1, remaining - value, k, path, result);  // Explore larger numbers.
            path.remove(path.size() - 1);  // Undo the choice.
        }  // Close the current block or class.
    }  // Close the current block or class.
    public List<List<Integer>> combinationSum3(int k, int n) {  // Define the method and its parameters.
        List<List<Integer>> result = new ArrayList<>();  // Store valid combinations.
        visit(1, n, k, new ArrayList<>(), result);  // Begin with all numbers available.
        return result;  // Return the answers.
    }  // Close the current block or class.
}  // Close the current block or class.
