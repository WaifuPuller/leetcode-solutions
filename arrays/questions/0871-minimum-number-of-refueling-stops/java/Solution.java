// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minRefuelStops(int target, int startFuel, int[][] stations) {
        // Create a max heap of available fuel.
        PriorityQueue<Integer> available = new PriorityQueue<>(Collections.reverseOrder());
        long reach = startFuel;
        int i = 0, stops = 0;
        while (reach < target) {
            while (i < stations.length && stations[i][0] <= reach) {
                available.add(stations[i][1]);
                i++;
            }
            // No reachable station remains.
            if (available.isEmpty()) return -1;
            reach += available.remove();
            stops++;
        }
        return stops;
    }
}
