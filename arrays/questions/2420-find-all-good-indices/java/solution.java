class Solution {
    public java.util.List<Integer> goodIndices(int[] nums, int k) {
        int n = nums.length;
        int[] left = new int[n], right = new int[n];
        java.util.Arrays.fill(left, 1);
        java.util.Arrays.fill(right, 1);
        for (int i = 1; i < n; i++)
            if (nums[i - 1] >= nums[i]) left[i] = left[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1]) right[i] = right[i + 1] + 1;
        java.util.List<Integer> answer = new java.util.ArrayList<>();
        for (int i = k; i < n - k; i++)
            if (left[i - 1] >= k && right[i + 1] >= k) answer.add(i);
        return answer;
    }
}
