class Solution {
    public int countDistinctIntegers(int[] nums) {
        java.util.Set<Integer> seen = new java.util.HashSet<>();
        for (int x : nums) {
            seen.add(x);
            int y = x, reversed = 0;
            while (y > 0) {
                reversed = reversed * 10 + y % 10;
                y /= 10;
            }
            seen.add(reversed);
        }
        return seen.size();
    }
}
