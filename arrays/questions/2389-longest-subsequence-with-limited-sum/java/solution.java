class Solution {
    public int[] answerQueries(int[] nums, int[] queries) {
        java.util.Arrays.sort(nums);
        int[] prefix = new int[nums.length];
        int total = 0;
        for (int i = 0; i < nums.length; i++) {
            total += nums[i];
            prefix[i] = total;
        }
        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++) {
            int lo = 0, hi = prefix.length;
            while (lo < hi) {
                int mid = lo + (hi - lo) / 2;
                if (prefix[mid] <= queries[i]) lo = mid + 1;
                else hi = mid;
            }
            answer[i] = lo;
        }
        return answer;
    }
}
