// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public double mincostToHireWorkers(int[] quality, int[] wage, int k) {
        int n = quality.length;
        Integer[] order = new Integer[n];
        for (int i = 0; i < n; i++) order[i] = i;
        // Sort workers by required pay rate.
        Arrays.sort(order, (a, b) -> Double.compare((double)wage[a] / quality[a], (double)wage[b] / quality[b]));
        // Make a max heap of qualities.
        PriorityQueue<Integer> heap = new PriorityQueue<>(Collections.reverseOrder());
        long total = 0;
        double best = Double.POSITIVE_INFINITY;
        for (int i : order) {
            heap.add(quality[i]);
            total += quality[i];
            // Remove the largest quality if the group is too big.
            if (heap.size() > k) total -= heap.remove();
            if (heap.size() == k) best = Math.min(best, total * ((double)wage[i] / quality[i]));
        }
        return best;
    }
}
