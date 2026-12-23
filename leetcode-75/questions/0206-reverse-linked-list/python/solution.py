class Solution:  # Define the class LeetCode calls.
    def reverseList(self, head):  # Define the method and its input parameters.
        previous = None  # Start with no node behind the current node.
        current = head  # Begin at the head.
        while current:  # Process each node.
            following = current.next  # Save the next node before changing the link.
            current.next = previous  # Reverse the current link.
            previous = current  # Advance the reversed-list head.
            current = following  # Continue with the saved next node.
        return previous  # Return the new head.
