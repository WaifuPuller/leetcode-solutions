// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] sumEvenAfterQueries(int[] nums, int[][] queries) {
        int total = 0;
        for (int x : nums) if (x % 2 == 0) total += x;
        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++) {
            int value = queries[i][0], index = queries[i][1];
            if (nums[index] % 2 == 0) total -= nums[index];
            nums[index] += value;
            if (nums[index] % 2 == 0) total += nums[index];
            answer[i] = total;
        }
        return answer;
    }
}
