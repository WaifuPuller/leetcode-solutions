class Solution {
    public String bestHand(int[] ranks, char[] suits) {
        boolean flush = true;
        for (char suit : suits) if (suit != suits[0]) flush = false;
        if (flush) return "Flush";
        int[] counts = new int[14];
        int best = 0;
        for (int r : ranks) best = Math.max(best, ++counts[r]);
        if (best >= 3) return "Three of a Kind";
        if (best >= 2) return "Pair";
        return "High Card";
    }
}
