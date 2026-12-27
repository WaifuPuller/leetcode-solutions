// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int tallestBillboard(int[] rods) {
        // Initialize the empty supports.
        Map<Integer, Integer> best = new HashMap<>();
        best.put(0, 0);
        for (int rod : rods) {
            // Preserve the option to skip.
            Map<Integer, Integer> next = new HashMap<>(best);
            for (Map.Entry<Integer, Integer> entry : best.entrySet()) {
                int diff = entry.getKey(), shorter = entry.getValue();
                // Add the rod to the taller side.
                int tallerDiff = diff + rod;
                next.put(tallerDiff, Math.max(next.getOrDefault(tallerDiff, -1), shorter));
                // Add the rod to the shorter side.
                int newDiff = Math.abs(diff - rod);
                // Compute the new shorter height.
                int newShorter = shorter + Math.min(diff, rod);
                next.put(newDiff, Math.max(next.getOrDefault(newDiff, -1), newShorter));
            }
            best = next;
        }
        return best.get(0);
    }
}