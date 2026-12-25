import heapq  # Import minimum-heap operations.
class Solution:  # Define the class used by LeetCode.
    def maxScore(self, nums1, nums2, k):  # Define the method and its parameters.
        pairs = sorted(zip(nums2, nums1), reverse=True)  # Order pairs by decreasing nums2.
        heap = []  # Hold the largest chosen nums1 values.
        total = 0  # Track their sum.
        best = 0  # Start with a score of zero.
        for threshold, value in pairs:  # Visit each possible minimum.
            heapq.heappush(heap, value)  # Add the current nums1 value.
            total += value  # Update the sum.
            if len(heap) > k:  # Keep at most k values.
                total -= heapq.heappop(heap)  # Remove the smallest value from the sum.
            if len(heap) == k:  # A complete selection is available.
                best = max(best, total * threshold)  # Evaluate this threshold.
        return best  # Return the largest score.
