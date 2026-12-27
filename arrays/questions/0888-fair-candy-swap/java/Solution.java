// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] fairCandySwap(int[] aliceSizes, int[] bobSizes) {
        int sumA = 0, sumB = 0;
        for (int a : aliceSizes) sumA += a;
        // Store Bob's sizes for lookup.
        Set<Integer> bob = new HashSet<>();
        for (int b : bobSizes) { sumB += b; bob.add(b); }
        // Compute half the difference.
        int difference = (sumA - sumB) / 2;
        for (int a : aliceSizes) {
            int b = a - difference;
            if (bob.contains(b)) return new int[]{a, b};
        }
        return new int[0];
    }
}
