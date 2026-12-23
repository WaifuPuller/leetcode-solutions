class RecentCounter {  // Define the counter class.
    private java.util.ArrayDeque<Integer> times = new java.util.ArrayDeque<>();  // Store call times in a double-ended queue.
    public RecentCounter() {  // Construct an initially empty counter.
    }  // Close the current block or class.
    public int ping(int t) {  // Define the method and its input parameters.
        times.addLast(t);  // Append the current time.
        while (times.peekFirst() < t - 3000) times.removeFirst();  // Remove calls older than the interval.
        return times.size();  // Return the queue size.
    }  // Close the current block or class.
}  // Close the current block or class.
