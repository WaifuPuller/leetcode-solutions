import java.util.*;
class Solution {
    public int maxEvents(int[][] events) {
        Arrays.sort(events, (a, b) -> Integer.compare(a[0], b[0]));
        PriorityQueue<Integer> ends = new PriorityQueue<>();
        int i = 0, day = 0, attended = 0;
        while (i < events.length || !ends.isEmpty()) {
            if (ends.isEmpty() && i < events.length)
                day = Math.max(day, events[i][0]);
            while (i < events.length && events[i][0] <= day)
                ends.add(events[i++][1]);
            while (!ends.isEmpty() && ends.peek() < day) ends.poll();
            if (!ends.isEmpty()) {
                ends.poll();
                attended++;
                day++;
            }
        }
        return attended;
    }
}