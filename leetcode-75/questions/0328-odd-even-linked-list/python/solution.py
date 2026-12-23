class Solution:  # Define the class LeetCode calls.
    def oddEvenList(self, head):  # Define the method and its input parameters.
        if not head:  # Handle an empty list.
            return head  # Return the empty head.
        odd = head  # Start the odd chain.
        even = head.next  # Start the even chain.
        even_head = even  # Save the first even node for reconnection.
        while even and even.next:  # Continue while another odd node exists.
            odd.next = even.next  # Link the next odd node.
            odd = odd.next  # Advance the odd tail.
            even.next = odd.next  # Link the next even node.
            even = even.next  # Advance the even tail.
        odd.next = even_head  # Connect the odd chain to the even chain.
        return head  # Return the head.
