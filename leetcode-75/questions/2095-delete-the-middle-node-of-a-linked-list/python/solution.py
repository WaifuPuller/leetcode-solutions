class Solution:  # Define the class LeetCode calls.
    def deleteMiddle(self, head):  # Define the method and its input parameters.
        if not head or not head.next:  # A list with at most one node becomes empty.
            return None  # Return the empty list.
        slow = head  # Start the middle pointer at the head.
        fast = head  # Start the fast pointer at the head.
        previous = None  # Remember the node before slow.
        while fast and fast.next:  # Continue while fast can move twice.
            previous = slow  # Save slow's current node.
            slow = slow.next  # Move slow one step.
            fast = fast.next.next  # Move fast two steps.
        previous.next = slow.next  # Bypass the middle node.
        return head  # Return the original head.
