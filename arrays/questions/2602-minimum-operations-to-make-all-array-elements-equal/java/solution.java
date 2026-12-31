class Solution {
    public List<Long> minOperations(int[] nums, int[] queries) {
        java.util.Arrays.sort(nums);
        int n = nums.length;
        long[] prefix = new long[n + 1];
        for (int i = 0; i < n; i++) prefix[i + 1] = prefix[i] + nums[i];
        List<Long> answer = new ArrayList<>();
        for (int j = 0; j < queries.length; j++) {
            int q = queries[j], lo = 0, hi = n;
            while (lo < hi) {
                int mid = lo + (hi - lo) / 2;
                if (nums[mid] < q) lo = mid + 1;
                else hi = mid;
            }
            int k = lo;
            long left = (long) q * k - prefix[k];
            long right = prefix[n] - prefix[k] - (long) q * (n - k);
            answer.add(left + right);
        }
        return answer;
    }
}