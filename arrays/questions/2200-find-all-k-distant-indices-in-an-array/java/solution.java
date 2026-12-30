class Solution {
    public List<Integer> findKDistantIndices(int[] nums, int key, int k) {
        List<Integer> result = new ArrayList<>();
        int next = 0;
        for (int j = 0; j < nums.length; j++) {
            if (nums[j] == key) {
                int start = Math.max(next, j - k);
                int end = Math.min(nums.length, j + k + 1);
                for (int i = start; i < end; i++) result.add(i);
                next = end;
            }
        }
        return result;
    }
}
