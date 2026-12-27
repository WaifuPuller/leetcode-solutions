// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] beautifulArray(int n) {
        // Start the working sequence.
        List<Integer> values = new ArrayList<>();
        // Start with 1.
        values.add(1);
        while (values.size() < n) {
            // Build the next sequence.
            List<Integer> next = new ArrayList<>();
            for (int x : values) {
                // Keep valid odd values.
                if (2 * x - 1 <= n) {
                    next.add(2 * x - 1);
                }
            }
            for (int x : values) {
                // Keep valid even values.
                if (2 * x <= n) {
                    next.add(2 * x);
                }
            }
            // Advance to the next sequence.
            values = next;
        }
        // Prepare the required return array.
        int[] answer = new int[n];
        for (int i = 0; i < n; i++) {
            answer[i] = values.get(i);
        }
        return answer;
    }
}