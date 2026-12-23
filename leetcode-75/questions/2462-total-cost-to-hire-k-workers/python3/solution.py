import heapq  # Import minimum-heap operations.
class Solution:  # Define the class used by LeetCode.
    def totalCost(self, costs, k, candidates):  # Define the method and its parameters.
        heap = []  # Store pairs of cost and original index.
        left, right = 0, len(costs) - 1  # Track the unseen range.
        for _ in range(candidates):  # Load the left candidate window.
            if left > right:  # Stop if every worker is loaded.
                break  # Avoid duplicate workers.
            heapq.heappush(heap, (costs[left], left))  # Add the left worker.
            left += 1  # Move to the next unseen worker.
        for _ in range(candidates):  # Load the right candidate window.
            if left > right:  # Stop when windows meet.
                break  # Avoid loading a worker twice.
            heapq.heappush(heap, (costs[right], right))  # Add the right worker.
            right -= 1  # Move inward.
        total = 0  # Accumulate the hiring cost.
        for _ in range(k):  # Hire exactly k workers.
            cost, index = heapq.heappop(heap)  # Choose by cost and then index.
            total += cost  # Pay the selected worker.
            if left <= right:  # Refill only if unseen workers remain.
                if index < left:  # Determine whether the worker came from the left.
                    heapq.heappush(heap, (costs[left], left))  # Load the next left worker.
                    left += 1  # Advance the left boundary.
                else:  # The worker came from the right.
                    heapq.heappush(heap, (costs[right], right))  # Load the next right worker.
                    right -= 1  # Advance the right boundary.
        return total  # Return the total hiring cost.
