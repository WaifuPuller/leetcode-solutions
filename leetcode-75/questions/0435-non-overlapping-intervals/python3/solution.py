class Solution:  # Define the class used by LeetCode.
    def eraseOverlapIntervals(self, intervals):  # Define the method and its parameters.
        if not intervals:  # Handle an empty input.
            return 0  # No intervals need removal.
        intervals.sort(key=lambda pair: pair[1])  # Order intervals by ending point.
        end = intervals[0][1]  # Keep the earliest-ending interval.
        removed = 0  # Count rejected intervals.
        for start, finish in intervals[1:]:  # Examine the remaining intervals.
            if start < end:  # The interval overlaps the last kept one.
                removed += 1  # Remove this interval.
            else:  # The interval can be kept.
                end = finish  # Update the last kept end.
        return removed  # Return the number removed.
