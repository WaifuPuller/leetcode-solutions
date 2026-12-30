class Solution {
    public int[] numberOfPairs(int[] nums) {
        int[] counts = new int[101];
        for (int x : nums) counts[x]++;
        int pairs = 0, leftovers = 0;
        for (int c : counts) {
            pairs += c / 2;
            leftovers += c % 2;
        }
        return new int[]{pairs, leftovers};
    }
}
