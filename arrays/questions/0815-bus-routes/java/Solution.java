// See ../README.md and explanation.md for the walkthrough.
import java.util.*;

class Solution {
    public int numBusesToDestination(int[][] routes, int source, int target) {
        // Already at the destination.
        if (source == target) return 0;
        // Map each stop to all buses serving it.
        Map<Integer, List<Integer>> busesAt = new HashMap<>();
        for (int bus = 0; bus < routes.length; bus++) {
            for (int stop : routes[bus]) {
                busesAt.computeIfAbsent(stop, key -> new ArrayList<>()).add(bus);
            }
        }
        // Queue buses in breadth-first order.
        Queue<Integer> queue = new ArrayDeque<>();
        boolean[] seen = new boolean[routes.length];
        for (int bus : busesAt.getOrDefault(source, Collections.emptyList())) {
            queue.offer(bus);
            seen[bus] = true;
        }
        // The initial buses each require one ride.
        int count = 1;
        while (!queue.isEmpty()) {
            for (int remaining = queue.size(); remaining > 0; remaining--) {
                int bus = queue.poll();
                for (int stop : routes[bus]) {
                    if (stop == target) return count;
                    List<Integer> next = busesAt.remove(stop);
                    if (next == null) continue;
                    for (int nextBus : next) {
                        if (!seen[nextBus]) {
                            seen[nextBus] = true;
                            queue.offer(nextBus);
                        }
                    }
                }
            }
            count++;
        }
        return -1;
    }
}
