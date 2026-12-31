class Solution {
    public int sumImbalanceNumbers(int[] nums) {
        int answer = 0;
        for (int left = 0; left < nums.length; left++) {
            boolean[] seen = new boolean[nums.length + 2];
            int groups = 0;
            for (int right = left; right < nums.length; right++) {
                int value = nums[right];
                if (!seen[value]) {
                    groups += 1 - (seen[value - 1] ? 1 : 0) - (seen[value + 1] ? 1 : 0);
                    seen[value] = true;
                }
                answer += groups - 1;
            }
        }
        return answer;
    }
}
