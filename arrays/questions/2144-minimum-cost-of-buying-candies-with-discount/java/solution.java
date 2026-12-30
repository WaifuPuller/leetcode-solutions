class Solution {
    public int minimumCost(int[] cost) {
        java.util.Arrays.sort(cost);
        int total = 0, bought = 0;
        for (int i = cost.length - 1; i >= 0; i--) {
            if (bought % 3 != 2) total += cost[i];
            bought++;
        }
        return total;
    }
}
