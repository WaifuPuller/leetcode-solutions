class Solution:  # Define the class LeetCode calls.
    def pairSum(self, head):  # Define the method and its input parameters.
        slow = head  # Start the midpoint pointer at the head.
        fast = head  # Start the fast pointer.
        while fast and fast.next:  # Find the second half.
            slow = slow.next  # Move slow once.
            fast = fast.next.next  # Move fast twice.
        previous = None  # Start reversing with an empty prefix.
        while slow:  # Reverse the second half one node at a time.
            following = slow.next  # Save the next node.
            slow.next = previous  # Point the node backward.
            previous = slow  # Advance the reversed head.
            slow = following  # Continue at the saved node.
        best = 0  # Initialize the best sum.
        while previous:  # Visit each reversed twin.
            best = max(best, head.val + previous.val)  # Update the largest pair sum.
            head = head.next  # Advance the first-half pointer.
            previous = previous.next  # Advance the reversed-half pointer.
        return best  # Return the maximum.
