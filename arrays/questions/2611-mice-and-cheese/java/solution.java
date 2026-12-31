class Solution {
    public int miceAndCheese(int[] reward1, int[] reward2, int k) {
        int n = reward1.length, total = 0;
        int[] diff = new int[n];
        for (int i = 0; i < n; i++) {
            total += reward2[i];
            diff[i] = reward1[i] - reward2[i];
        }
        java.util.Arrays.sort(diff);
        for (int i = 0; i < k; i++) total += diff[n - 1 - i];
        return total;
    }
}