class Solution {
    public int sumOfUnique(int[] nums) {
        int[] counts = new int[101];
        for (int num : nums) counts[num]++;
        int total = 0;
        for (int num : nums) if (counts[num] == 1) total += num;
        return total;
    }
}