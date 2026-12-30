class Solution {
    public long countQuadruplets(int[] nums) {
        int n = nums.length;
        int[] greater = new int[n];
        for (int j = 0; j < n; j++) if (nums[n - 1] > nums[j]) greater[j] = 1;
        long answer = 0;
        for (int k = n - 2; k >= 2; k--) {
            int less = 0;
            for (int j = 0; j < k; j++) {
                if (nums[j] < nums[k]) less++;
                else answer += (long) less * greater[j];
                if (nums[k] > nums[j]) greater[j]++;
            }
        }
        return answer;
    }
}
