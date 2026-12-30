class Solution {
    public int findMaxK(int[] nums) {
        java.util.Set<Integer> seen = new java.util.HashSet<>();
        for (int x : nums) seen.add(x);
        int best = -1;
        for (int x : nums)
            if (x > 0 && seen.contains(-x) && x > best) best = x;
        return best;
    }
}
