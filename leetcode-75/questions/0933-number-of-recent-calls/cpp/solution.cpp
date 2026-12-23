class RecentCounter {  // Define the counter class.
    queue<int> times;  // Store call times in FIFO order.
public:  // Make the method accessible.
    RecentCounter() {}  // Construct an empty counter.
    int ping(int t) {  // Define the ping operation.
        times.push(t);  // Append the new time.
        while (times.front() < t - 3000) times.pop();  // Remove expired calls.
        return times.size();  // Return the number of calls left.
    }  // Close the current block or class.
};  // Close the current block or class.
