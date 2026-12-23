import heapq  # Import the library that maintains a minimum heap.
class SmallestInfiniteSet:  # Define the stateful class LeetCode creates.
    def __init__(self):  # Initialize the data structures.
        self.next = 1  # Start with the first positive integer.
        self.heap = []  # Store numbers added back.
        self.restored = set()  # Track heap membership to prevent duplicates.
    def popSmallest(self):  # Remove and return the smallest number.
        if self.heap:  # Restored numbers are smaller than next.
            x = heapq.heappop(self.heap)  # Remove the smallest restored number.
            self.restored.remove(x)  # Clear its membership flag.
            return x  # Return the restored number.
        x = self.next  # Save the next untouched number.
        self.next += 1  # Advance to the next untouched number.
        return x  # Return the saved value.
    def addBack(self, num):  # Restore a number if it was removed.
        if num < self.next and num not in self.restored:  # Ignore numbers already present.
            heapq.heappush(self.heap, num)  # Insert the restored number.
            self.restored.add(num)  # Record its membership.
