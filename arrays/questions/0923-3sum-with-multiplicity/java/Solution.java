// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int threeSumMulti(int[] arr, int target) {
        // Count earlier individual values.
        Map<Integer, Long> singles = new HashMap<>();
        // Count earlier pair sums.
        Map<Integer, Long> pairs = new HashMap<>();
        long answer = 0;
        for (int value : arr) {
            // Count triples ending here.
            answer += pairs.getOrDefault(target - value, 0L);
            for (Map.Entry<Integer, Long> entry : singles.entrySet()) {
                // Form a new pair sum.
                int sum = entry.getKey() + value;
                // Add the number of such pairs.
                pairs.put(sum, pairs.getOrDefault(sum, 0L) + entry.getValue());
            }
            // Record the current value.
            singles.put(value, singles.getOrDefault(value, 0L) + 1);
        }
        return (int) (answer % 1000000007);
    }
}