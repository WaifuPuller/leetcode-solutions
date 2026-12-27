// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int carFleet(int target, int[] position, int[] speed) {
        int n = position.length;
        int[][] cars = new int[n][2];
        for (int i = 0; i < n; i++) {
            cars[i][0] = position[i];
            cars[i][1] = speed[i];
        }
        // Order cars by decreasing position.
        Arrays.sort(cars, (a, b) -> Integer.compare(b[0], a[0]));
        int fleets = 0;
        double slowest = 0;
        for (int[] car : cars) {
            // Calculate the independent arrival time.
            double time = (double)(target - car[0]) / car[1];
            // Count a fleet only when its arrival is later.
            if (time > slowest) {
                fleets++;
                slowest = time;
            }
        }
        return fleets;
    }
}
