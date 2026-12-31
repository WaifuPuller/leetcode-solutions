class Solution {
    public int[] distinctDifferenceArray(int[] nums) {
        int n = nums.length;
        int[] suffix = new int[n], ans = new int[n];
        java.util.Set<Integer> seen = new java.util.HashSet<>();
        for (int i = n-1; i >= 0; i--) { suffix[i] = seen.size(); seen.add(nums[i]); }
        seen.clear();
        for (int i = 0; i < n; i++) { seen.add(nums[i]); ans[i] = seen.size() - suffix[i]; }
        return ans;
    }
}