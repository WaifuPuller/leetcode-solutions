class Solution {
    public int[] secondGreaterElement(int[] nums) {
        int n = nums.length;
        int[] answer = new int[n], first = new int[n], second = new int[n], moved = new int[n];
        java.util.Arrays.fill(answer, -1);
        int a = 0, b = 0;
        for (int i = 0; i < n; i++) {
            while (b > 0 && nums[second[b - 1]] < nums[i])
                answer[second[--b]] = nums[i];
            int m = 0;
            while (a > 0 && nums[first[a - 1]] < nums[i]) moved[m++] = first[--a];
            while (m > 0) second[b++] = moved[--m];
            first[a++] = i;
        }
        return answer;
    }
}
