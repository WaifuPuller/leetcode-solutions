// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean canReorderDoubled(int[] arr) {
        // Count remaining values.
        Map<Integer, Integer> counts = new HashMap<>();
        for (int value : arr) {
            counts.put(value, counts.getOrDefault(value, 0) + 1);
        }
        List<Integer> values = new ArrayList<>(counts.keySet());
        // Process smaller magnitudes first.
        values.sort((a, b) -> Integer.compare(Math.abs(a), Math.abs(b)));
        for (int value : values) {
            int count = counts.get(value);
            if (count == 0) {
                continue;
            }
            // Handle pairs of zeros separately.
            if (value == 0) {
                if (count % 2 != 0) {
                    return false;
                }
                counts.put(0, 0);
                continue;
            }
            // Find the required partner.
            int doubled = 2 * value;
            if (counts.getOrDefault(doubled, 0) < count) {
                return false;
            }
            counts.put(doubled, counts.get(doubled) - count);
            counts.put(value, 0);
        }
        return true;
    }
}