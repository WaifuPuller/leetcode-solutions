class Solution {
    public int findCrossingTime(int n, int k, int[][] time) {
        java.util.Comparator<Integer> priority = (a, b) -> {
            int x = time[a][0] + time[a][2], y = time[b][0] + time[b][2];
            return x == y ? Integer.compare(b, a) : Integer.compare(y, x);
        };
        java.util.PriorityQueue<Integer> left = new java.util.PriorityQueue<>(priority);
        java.util.PriorityQueue<Integer> right = new java.util.PriorityQueue<>(priority);
        java.util.PriorityQueue<int[]> picking = new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        java.util.PriorityQueue<int[]> putting = new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        for (int i = 0; i < k; i++) left.add(i);
        int now = 0;
        while (n > 0 || !right.isEmpty() || !picking.isEmpty()) {
            while (!picking.isEmpty() && picking.peek()[0] <= now) right.add(picking.poll()[1]);
            while (!putting.isEmpty() && putting.peek()[0] <= now) left.add(putting.poll()[1]);
            if (!right.isEmpty()) {
                int i = right.poll();
                now += time[i][2];
                putting.add(new int[]{now + time[i][3], i});
            } else if (n > 0 && !left.isEmpty()) {
                int i = left.poll();
                now += time[i][0];
                n--;
                picking.add(new int[]{now + time[i][1], i});
            } else {
                int next = Integer.MAX_VALUE;
                if (!picking.isEmpty()) next = Math.min(next, picking.peek()[0]);
                if (n > 0 && !putting.isEmpty()) next = Math.min(next, putting.peek()[0]);
                now = next;
            }
        }
        return now;
    }
}
