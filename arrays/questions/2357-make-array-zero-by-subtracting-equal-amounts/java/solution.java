class Solution {
    public int minimumOperations(int[] nums) {
        Set<Integer> values = new HashSet<>();
        for (int x : nums) if (x > 0) values.add(x);
        return values.size();
    }
}
