class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {
        int[] changes = new int[n + 1];
        for (int[] booking : bookings) {
            changes[booking[0] - 1] += booking[2];
            changes[booking[1]] -= booking[2];
        }
        int[] answer = new int[n];
        int current = 0;
        for (int i = 0; i < n; i++) {
            current += changes[i];
            answer[i] = current;
        }
        return answer;
    }
}
