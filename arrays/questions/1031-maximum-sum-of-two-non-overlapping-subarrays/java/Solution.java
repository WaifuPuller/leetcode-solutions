class Solution {
    private int ordered(int[] prefix, int a, int b) {
        int bestFirst = Integer.MIN_VALUE, answer = Integer.MIN_VALUE;
        for (int end = a + b; end < prefix.length; end++) {
            int split = end - b;
            bestFirst = Math.max(bestFirst, prefix[split] - prefix[split - a]);
            answer = Math.max(answer, bestFirst + prefix[end] - prefix[split]);
        }
        return answer;
    }
    public int maxSumTwoNoOverlap(int[] nums, int firstLen, int secondLen) {
        int[] prefix = new int[nums.length + 1];
        for (int i = 0; i < nums.length; i++) prefix[i + 1] = prefix[i] + nums[i];
        return Math.max(ordered(prefix, firstLen, secondLen), ordered(prefix, secondLen, firstLen));
    }
}
