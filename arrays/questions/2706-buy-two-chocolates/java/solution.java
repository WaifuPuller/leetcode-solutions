class Solution {
    public int buyChoco(int[] prices, int money) {
        java.util.Arrays.sort(prices);
        int cost = prices[0] + prices[1];
        return cost <= money ? money - cost : money;
    }
}