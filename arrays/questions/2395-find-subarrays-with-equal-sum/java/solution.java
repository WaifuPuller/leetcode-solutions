class Solution {
    public boolean findSubarrays(int[] nums) {
        java.util.Set<Integer> seen = new java.util.HashSet<>();
        for (int i = 0; i + 1 < nums.length; i++) {
            int sum = nums[i] + nums[i + 1];
            if (!seen.add(sum)) return true;
        }
        return false;
    }
}
