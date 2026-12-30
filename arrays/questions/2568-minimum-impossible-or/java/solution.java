class Solution {
    public int minImpossibleOR(int[] nums) {
        java.util.Set<Integer> present = new java.util.HashSet<>();
        for (int x : nums) present.add(x);
        int value = 1;
        while (present.contains(value)) value <<= 1;
        return value;
    }
}
