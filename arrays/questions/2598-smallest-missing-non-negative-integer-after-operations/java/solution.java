class Solution {
    public int findSmallestInteger(int[] nums, int value) {
        int[] counts = new int[value];
        for (int x : nums) counts[Math.floorMod(x, value)]++;
        int answer = 0;
        while (counts[answer % value] > 0) {
            counts[answer % value]--;
            answer++;
        }
        return answer;
    }
}
