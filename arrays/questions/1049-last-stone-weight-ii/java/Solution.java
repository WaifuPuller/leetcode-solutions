class Solution {
    public int lastStoneWeightII(int[] stones) {
        int total = 0;
        for (int stone : stones) total += stone;
        int target = total / 2;
        boolean[] possible = new boolean[target + 1];
        possible[0] = true;
        for (int stone : stones) {
            for (int weight = target; weight >= stone; weight--) {
                possible[weight] |= possible[weight - stone];
            }
        }
        for (int weight = target; weight >= 0; weight--) {
            if (possible[weight]) return total - 2 * weight;
        }
        return 0;
    }
}
