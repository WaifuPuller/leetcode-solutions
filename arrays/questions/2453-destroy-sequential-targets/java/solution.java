class Solution {
    public int destroyTargets(int[] nums, int space) {
        java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
        for (int x : nums) {
            int r = x % space;
            counts.put(r, counts.getOrDefault(r, 0) + 1);
        }
        int best = nums[0], most = 0;
        for (int x : nums) {
            int count = counts.get(x % space);
            if (count > most || (count == most && x < best)) {
                best = x;
                most = count;
            }
        }
        return best;
    }
}
