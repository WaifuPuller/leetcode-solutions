// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int subarrayBitwiseORs(int[] arr) {
        // Store global and current ending results.
        Set<Integer> allValues = new HashSet<>(), ending = new HashSet<>();
        for (int value : arr) {
            Set<Integer> next = new HashSet<>();
            next.add(value);
            // Extend previous subarrays with the current value.
            for (int previous : ending) next.add(previous | value);
            allValues.addAll(next);
            ending = next;
        }
        return allValues.size();
    }
}
