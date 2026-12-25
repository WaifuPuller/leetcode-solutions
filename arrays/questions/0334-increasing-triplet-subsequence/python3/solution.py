class Solution:  # Define the class LeetCode calls.
    def increasingTriplet(self, nums):  # Define the method receiving the number list.
        first = float("inf")  # Start first at positive infinity so any number can replace it.
        second = float("inf")  # Start second at infinity too.
        for value in nums:  # Visit values in their original order.
            if value <= first:  # Check whether this value improves the first candidate.
                first = value  # Store the smaller or equal value.
            elif value <= second:  # Otherwise check whether it improves the second candidate.
                second = value  # Store this second candidate after a smaller first.
            else:  # The remaining case is a value larger than both.
                return True  # Return true because a triplet exists.
        return False  # Return false if the scan never found a third value.
