class Solution {
    public int arithmeticTriplets(int[] nums, int diff) {
        Set<Integer> values = new HashSet<>();
        for (int x : nums) values.add(x);
        int count = 0;
        for (int x : nums) if (values.contains(x - diff) && values.contains(x + diff)) count++;
        return count;
    }
}
