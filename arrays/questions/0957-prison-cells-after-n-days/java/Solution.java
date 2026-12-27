// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] prisonAfterNDays(int[] cells, int n) {
        // Remember previously visited states.
        Map<String, Integer> seen = new HashMap<>();
        while (n > 0) {
            // Make a stable state key.
            String state = Arrays.toString(cells);
            if (seen.containsKey(state)) {
                // Find the cycle length.
                int cycle = seen.get(state) - n;
                // Skip complete cycles.
                n %= cycle;
                seen.clear();
                if (n == 0) {
                    break;
                }
            }
            seen.put(state, n);
            // Allocate the next state.
            int[] next = new int[8];
            for (int i = 1; i < 7; i++) {
                next[i] = cells[i - 1] == cells[i + 1] ? 1 : 0;
            }
            cells = next;
            n--;
        }
        return cells;
    }
}