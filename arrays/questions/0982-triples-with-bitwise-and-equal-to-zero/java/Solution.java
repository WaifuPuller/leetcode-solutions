// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int countTriplets(int[] nums) {
        int size = 1 << 16;
        int[] counts = new int[size];
        for (int a : nums)
            for (int b : nums)
                counts[a & b]++;
        for (int bit = 0; bit < 16; bit++) {
            int flag = 1 << bit;
            for (int mask = 0; mask < size; mask++)
                if ((mask & flag) != 0)
                    counts[mask] += counts[mask ^ flag];
        }
        int answer = 0;
        for (int x : nums) answer += counts[(size - 1) ^ x];
        return answer;
    }
}
