class Solution {
    public long findScore(int[] nums) {
        Integer[] order = new Integer[nums.length];
        for (int i = 0; i < nums.length; i++) order[i] = i;
        java.util.Arrays.sort(order, (a,b) -> nums[a] != nums[b] ? Integer.compare(nums[a], nums[b]) : Integer.compare(a,b));
        boolean[] marked = new boolean[nums.length];
        long score = 0;
        for (int i : order) {
            if (marked[i]) continue;
            score += nums[i]; marked[i] = true;
            if (i > 0) marked[i-1] = true;
            if (i+1 < nums.length) marked[i+1] = true;
        }
        return score;
    }
}
