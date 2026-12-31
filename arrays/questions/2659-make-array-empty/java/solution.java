class Solution {
    private int prefix(int[] bit, int i) {
        int total = 0;
        while (i > 0) { total += bit[i]; i -= i & -i; }
        return total;
    }
    private void remove(int[] bit, int i) {
        for (i++; i < bit.length; i += i & -i) bit[i]--;
    }
    public long countOperationsToEmptyArray(int[] nums) {
        int n = nums.length, cursor = 0, remaining = n;
        int[] bit = new int[n + 1];
        Integer[] order = new Integer[n];
        for (int i = 0; i < n; i++) { bit[i + 1] = (i + 1) & -(i + 1); order[i] = i; }
        java.util.Arrays.sort(order, (a, b) -> Integer.compare(nums[a], nums[b]));
        long answer = 0;
        for (int pos : order) {
            int before = prefix(bit, cursor), through = prefix(bit, pos + 1);
            answer += pos >= cursor ? through - before : remaining - before + through;
            remove(bit, pos);
            remaining--;
            cursor = pos + 1;
        }
        return answer;
    }
}