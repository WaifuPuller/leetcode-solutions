from collections import deque  # Import a queue with efficient removal from the front.
class RecentCounter:  # Define the class requested by LeetCode.
    def __init__(self):  # Define the method and its input parameters.
        self.times = deque()  # Create the queue when the counter is initialized.
    def ping(self, t):  # Define the method and its input parameters.
        self.times.append(t)  # Add the new call time.
        while self.times[0] < t - 3000:  # Check whether the oldest call has expired.
            self.times.popleft()  # Remove the expired call.
        return len(self.times)  # Return the number of recent calls.
