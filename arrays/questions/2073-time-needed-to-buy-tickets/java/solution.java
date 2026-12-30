class Solution {
    public int timeRequiredToBuy(int[] tickets, int k) {
        int total = 0;
        for (int i = 0; i < tickets.length; i++) {
            int limit = i <= k ? tickets[k] : tickets[k] - 1;
            total += Math.min(tickets[i], limit);
        }
        return total;
    }
}
