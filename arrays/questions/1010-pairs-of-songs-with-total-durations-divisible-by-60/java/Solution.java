class Solution {
    public int numPairsDivisibleBy60(int[] time) {
        int[] counts = new int[60];
        int pairs = 0;
        for (int duration : time) {
            int remainder = duration % 60;
            int needed = (60 - remainder) % 60;
            pairs += counts[needed];
            counts[remainder]++;
        }
        return pairs;
    }
}
